#pragma once

#include "../subbrute_custom_event.h"
#include "../subbrute_settings.h"
#include <gui/view.h>

typedef void (*SubBruteMetaBruteViewCallback)(SubBruteCustomEvent event, void* context);
typedef struct SubBruteMetaBruteView SubBruteMetaBruteView;

SubBruteMetaBruteView* subbrute_metabrute_view_alloc(void);
void subbrute_metabrute_view_free(SubBruteMetaBruteView* instance);
View* subbrute_metabrute_view_get_view(SubBruteMetaBruteView* instance);

void subbrute_metabrute_view_set_callback(
    SubBruteMetaBruteView* instance,
    SubBruteMetaBruteViewCallback callback,
    void* context);

void subbrute_metabrute_view_set_mask(SubBruteMetaBruteView* instance, uint64_t mask);
uint64_t subbrute_metabrute_view_get_mask(SubBruteMetaBruteView* instance);