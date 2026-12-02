#include "../subbrute_i.h"
#include "../helpers/subbrute_metabrute.h"
#include "subbrute_scene.h"

#define TAG "SubBruteSceneMetaBrute"

static void subbrute_scene_metabrute_select_callback(SubBruteCustomEvent event, void* context) {
    SubBruteState* instance = context;
    view_dispatcher_send_custom_event(instance->view_dispatcher, event);
}

void subbrute_scene_metabrute_select_on_enter(void* context) {
    SubBruteState* instance = context;
    subbrute_metabrute_view_set_callback(
        instance->view_metabrute, subbrute_scene_metabrute_select_callback, instance);
    subbrute_metabrute_view_set_mask(instance->view_metabrute, instance->settings->metabrute_mask);
    instance->current_view = SubBruteViewMetaBrute;
    view_dispatcher_switch_to_view(instance->view_dispatcher, instance->current_view);
}

void subbrute_scene_metabrute_select_on_exit(void* context) {
    UNUSED(context);
}

bool subbrute_scene_metabrute_select_on_event(void* context, SceneManagerEvent event) {
    SubBruteState* instance = context;
    bool consumed = false;

    if(event.type == SceneManagerEventTypeCustom) {
        if(event.event == SubBruteCustomEventTypeBackPressed) {
            instance->settings->metabrute_mask =
                subbrute_metabrute_view_get_mask(instance->view_metabrute);
            subbrute_settings_save(instance->settings);
            scene_manager_search_and_switch_to_previous_scene(
                instance->scene_manager, SubBruteSceneStart);
            consumed = true;
        } else if(event.event == SubBruteCustomEventTypeMetaBruteRun) {
            instance->settings->metabrute_mask =
                subbrute_metabrute_view_get_mask(instance->view_metabrute);
            subbrute_settings_save(instance->settings);
            subbrute_metabrute_reset_session(instance);

            if(!subbrute_metabrute_build_queue(instance)) {
                notification_message(instance->notifications, &sequence_error);
                consumed = true;
            } else if(!subbrute_metabrute_prepare_current_attack(instance)) {
                notification_message(instance->notifications, &sequence_error);
                subbrute_metabrute_reset_session(instance);
                consumed = true;
            } else {
                instance->metabrute_active = true;
                instance->settings->last_index = instance->device->attack;
                subbrute_settings_save(instance->settings);
                scene_manager_next_scene(instance->scene_manager, SubBruteSceneSetupAttack);
                instance->metabrute_skip_setup = true;
                consumed = true;
            }
        }
    } else if(event.type == SceneManagerEventTypeBack) {
        instance->settings->metabrute_mask =
            subbrute_metabrute_view_get_mask(instance->view_metabrute);
        subbrute_settings_save(instance->settings);
        consumed = true;
    }

    return consumed;
}