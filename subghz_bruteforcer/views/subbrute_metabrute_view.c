#include "subbrute_metabrute_view.h"
#include "../helpers/subbrute_metabrute.h"
#include "../subbrute_i.h"

#include <input/input.h>
#include <gui/elements.h>

#define STATUS_BAR_Y_SHIFT 14
#define ITEMS_ON_SCREEN    5
#define ITEM_HEIGHT        11
#define ITEM_START_Y       20

struct SubBruteMetaBruteView {
    View* view;
    SubBruteMetaBruteViewCallback callback;
    void* context;
    uint8_t index;
    uint8_t window_position;
    uint64_t mask;
};

typedef struct {
    uint8_t index;
    uint8_t window_position;
    uint64_t mask;
} SubBruteMetaBruteViewModel;

static void subbrute_metabrute_view_update_scroll(SubBruteMetaBruteView* instance) {
    instance->window_position = instance->index;
    if(instance->window_position > 0 && SUBBRUTE_METABRUTE_ATTACKS > ITEMS_ON_SCREEN) {
        instance->window_position -= 1;
    }
    if(instance->window_position > SUBBRUTE_METABRUTE_ATTACKS - ITEMS_ON_SCREEN) {
        instance->window_position = SUBBRUTE_METABRUTE_ATTACKS - ITEMS_ON_SCREEN;
    }
}

static void subbrute_metabrute_view_draw(Canvas* canvas, SubBruteMetaBruteViewModel* model) {
    canvas_set_font(canvas, FontPrimary);
    canvas_draw_box(canvas, 0, 0, canvas_width(canvas), STATUS_BAR_Y_SHIFT);
    canvas_invert_color(canvas);
    canvas_draw_str_aligned(canvas, 64, 3, AlignCenter, AlignTop, "MetaBrute");
    canvas_invert_color(canvas);

    canvas_set_font(canvas, FontSecondary);
    uint8_t selected = 0;
    for(size_t i = 0; i < SUBBRUTE_METABRUTE_ATTACKS; i++) {
        if(model->mask & (1ULL << i)) {
            selected++;
        }
    }
    char header[24] = {0};
    snprintf(header, sizeof(header), "%u selected", selected);
    canvas_draw_str_aligned(canvas, 64, 15, AlignCenter, AlignTop, header);

    for(size_t position = 0; position < SUBBRUTE_METABRUTE_ATTACKS; position++) {
        uint8_t item_position = (uint8_t)position - model->window_position;
        if(item_position >= ITEMS_ON_SCREEN) {
            continue;
        }

        uint8_t y = ITEM_START_Y + (item_position * ITEM_HEIGHT);
        bool checked = (model->mask & (1ULL << position)) != 0;
        const char* mark = checked ? "[x]" : "[ ]";
        canvas_draw_str(canvas, 2, y, mark);

        if(model->index == position) {
            elements_frame(canvas, 1, y - 9, 126, 12);
        }

        const char* name = subbrute_protocol_name((SubBruteAttacks)position);
        canvas_draw_str(canvas, 22, y, name);
    }

    elements_scrollbar_pos(
        canvas,
        canvas_width(canvas),
        ITEM_START_Y - 2,
        canvas_height(canvas) - 4,
        model->index,
        SUBBRUTE_METABRUTE_ATTACKS);

    elements_button_center(canvas, selected > 0 ? "Run" : "Toggle");
    elements_button_left(canvas, "All");
    elements_button_right(canvas, "None");
}

static bool subbrute_metabrute_view_input(InputEvent* event, void* context) {
    SubBruteMetaBruteView* instance = context;
    furi_assert(instance);

    if(event->key == InputKeyBack && event->type == InputTypeShort) {
        instance->callback(SubBruteCustomEventTypeBackPressed, instance->context);
        return false;
    }

    bool updated = false;
    bool is_short = (event->type == InputTypeShort) || (event->type == InputTypeRepeat);

    if(event->type == InputTypeLong && event->key == InputKeyOk) {
        if(instance->mask != 0) {
            instance->callback(SubBruteCustomEventTypeMetaBruteRun, instance->context);
        }
        return true;
    }

    if(is_short) {
        if(event->key == InputKeyUp) {
            if(instance->index == 0) {
                instance->index = (uint8_t)(SUBBRUTE_METABRUTE_ATTACKS - 1);
            } else {
                instance->index--;
            }
            updated = true;
        } else if(event->key == InputKeyDown) {
            if(instance->index >= SUBBRUTE_METABRUTE_ATTACKS - 1) {
                instance->index = 0;
            } else {
                instance->index++;
            }
            updated = true;
        } else if(event->key == InputKeyOk) {
            instance->mask ^= (1ULL << instance->index);
            updated = true;
        }
    } else if(event->type == InputTypeLong) {
        if(event->key == InputKeyLeft) {
            instance->mask = (1ULL << SubBruteAttackMetaBrute) - 1;
            updated = true;
        } else if(event->key == InputKeyRight) {
            instance->mask = 0;
            updated = true;
        }
    }

    if(updated) {
        subbrute_metabrute_view_update_scroll(instance);
        with_view_model(
            instance->view,
            SubBruteMetaBruteViewModel * model,
            {
                model->index = instance->index;
                model->window_position = instance->window_position;
                model->mask = instance->mask;
            },
            true);
    }

    return updated;
}

SubBruteMetaBruteView* subbrute_metabrute_view_alloc(void) {
    SubBruteMetaBruteView* instance = malloc(sizeof(SubBruteMetaBruteView));
    instance->view = view_alloc();
    view_allocate_model(instance->view, ViewModelTypeLocking, sizeof(SubBruteMetaBruteViewModel));
    view_set_context(instance->view, instance);
    view_set_draw_callback(instance->view, (ViewDrawCallback)subbrute_metabrute_view_draw);
    view_set_input_callback(instance->view, subbrute_metabrute_view_input);

    instance->index = 0;
    instance->window_position = 0;
    instance->mask = 0;

    with_view_model(
        instance->view,
        SubBruteMetaBruteViewModel * model,
        {
            model->index = instance->index;
            model->window_position = instance->window_position;
            model->mask = instance->mask;
        },
        true);

    return instance;
}

void subbrute_metabrute_view_free(SubBruteMetaBruteView* instance) {
    furi_assert(instance);
    view_free(instance->view);
    free(instance);
}

View* subbrute_metabrute_view_get_view(SubBruteMetaBruteView* instance) {
    furi_assert(instance);
    return instance->view;
}

void subbrute_metabrute_view_set_callback(
    SubBruteMetaBruteView* instance,
    SubBruteMetaBruteViewCallback callback,
    void* context) {
    furi_assert(instance);
    instance->callback = callback;
    instance->context = context;
}

void subbrute_metabrute_view_set_mask(SubBruteMetaBruteView* instance, uint64_t mask) {
    furi_assert(instance);
    instance->mask = mask;
    with_view_model(
        instance->view,
        SubBruteMetaBruteViewModel * model,
        {
            model->mask = mask;
            model->index = instance->index;
            model->window_position = instance->window_position;
        },
        true);
}

uint64_t subbrute_metabrute_view_get_mask(SubBruteMetaBruteView* instance) {
    furi_assert(instance);
    return instance->mask;
}