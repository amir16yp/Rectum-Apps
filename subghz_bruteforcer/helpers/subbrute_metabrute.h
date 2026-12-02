#pragma once

#include "../subbrute_protocols.h"
#include "../subbrute_settings.h"

struct SubBruteState;

/** Attack types available in MetaBrute (excludes MetaBrute / LoadFile menu entries). */
#define SUBBRUTE_METABRUTE_ATTACKS ((size_t)SubBruteAttackMetaBrute)

static inline bool subbrute_metabrute_valid_attack(SubBruteAttacks attack) {
    return attack < SubBruteAttackMetaBrute;
}

bool subbrute_metabrute_is_selected(const SubBruteSettings* settings, SubBruteAttacks attack);
void subbrute_metabrute_set_selected(SubBruteSettings* settings, SubBruteAttacks attack, bool selected);
void subbrute_metabrute_toggle(SubBruteSettings* settings, SubBruteAttacks attack);
uint8_t subbrute_metabrute_selected_count(const SubBruteSettings* settings);
void subbrute_metabrute_select_all(SubBruteSettings* settings);
void subbrute_metabrute_select_none(SubBruteSettings* settings);

void subbrute_metabrute_reset_session(struct SubBruteState* instance);
bool subbrute_metabrute_build_queue(struct SubBruteState* instance);
bool subbrute_metabrute_prepare_current_attack(struct SubBruteState* instance);
bool subbrute_metabrute_has_next(const struct SubBruteState* instance);
bool subbrute_metabrute_advance_queue(struct SubBruteState* instance);