#include "subbrute_metabrute.h"
#include "../subbrute_i.h"
#include "../subbrute_device.h"

bool subbrute_metabrute_is_selected(const SubBruteSettings* settings, SubBruteAttacks attack) {
    furi_assert(settings);
    if(!subbrute_metabrute_valid_attack(attack)) {
        return false;
    }
    return (settings->metabrute_mask & (1ULL << attack)) != 0;
}

void subbrute_metabrute_set_selected(
    SubBruteSettings* settings,
    SubBruteAttacks attack,
    bool selected) {
    furi_assert(settings);
    if(!subbrute_metabrute_valid_attack(attack)) {
        return;
    }
    if(selected) {
        settings->metabrute_mask |= (1ULL << attack);
    } else {
        settings->metabrute_mask &= ~(1ULL << attack);
    }
}

void subbrute_metabrute_toggle(SubBruteSettings* settings, SubBruteAttacks attack) {
    subbrute_metabrute_set_selected(settings, attack, !subbrute_metabrute_is_selected(settings, attack));
}

uint8_t subbrute_metabrute_selected_count(const SubBruteSettings* settings) {
    furi_assert(settings);
    uint8_t count = 0;
    for(SubBruteAttacks i = 0; i < SubBruteAttackMetaBrute; i++) {
        if(subbrute_metabrute_is_selected(settings, i)) {
            count++;
        }
    }
    return count;
}

void subbrute_metabrute_select_all(SubBruteSettings* settings) {
    furi_assert(settings);
    settings->metabrute_mask = (1ULL << SubBruteAttackMetaBrute) - 1;
}

void subbrute_metabrute_select_none(SubBruteSettings* settings) {
    furi_assert(settings);
    settings->metabrute_mask = 0;
}

void subbrute_metabrute_reset_session(SubBruteState* instance) {
    furi_assert(instance);
    instance->metabrute_active = false;
    instance->metabrute_queue_len = 0;
    instance->metabrute_queue_pos = 0;
}

bool subbrute_metabrute_build_queue(SubBruteState* instance) {
    furi_assert(instance);
    instance->metabrute_queue_len = 0;
    instance->metabrute_queue_pos = 0;

    for(SubBruteAttacks i = 0; i < SubBruteAttackMetaBrute; i++) {
        if(subbrute_metabrute_is_selected(instance->settings, i)) {
            instance->metabrute_queue[instance->metabrute_queue_len++] = (uint8_t)i;
        }
    }

    return instance->metabrute_queue_len > 0;
}

bool subbrute_metabrute_prepare_current_attack(SubBruteState* instance) {
    furi_assert(instance);
    if(instance->metabrute_queue_pos >= instance->metabrute_queue_len) {
        return false;
    }

    if(subbrute_worker_is_running(instance->worker)) {
        subbrute_worker_stop(instance->worker);
    }

    SubBruteAttacks attack = (SubBruteAttacks)instance->metabrute_queue[instance->metabrute_queue_pos];
    uint8_t total_repeats = instance->settings->repeat_values[attack];

    if((subbrute_device_attack_set(instance->device, attack, total_repeats) != SubBruteFileResultOk) ||
       (!subbrute_worker_init_default_attack(
           instance->worker,
           attack,
           0,
           instance->device->protocol_info,
           instance->device->extra_repeats))) {
        return false;
    }

    instance->settings->last_index = attack;
    return true;
}

bool subbrute_metabrute_has_next(const SubBruteState* instance) {
    furi_assert(instance);
    return instance->metabrute_queue_pos < instance->metabrute_queue_len;
}

bool subbrute_metabrute_advance_queue(SubBruteState* instance) {
    furi_assert(instance);
    instance->metabrute_queue_pos++;
    return instance->metabrute_queue_pos < instance->metabrute_queue_len;
}