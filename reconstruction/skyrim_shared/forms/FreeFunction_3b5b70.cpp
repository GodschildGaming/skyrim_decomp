// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_6_o2.cpp:481
// 0x3b5b70 FactionReactionsFunctor
// CI hash: 0x3b5b70 ?FactionReactionsFunctor@@YA?AW4ForEachResult@@PEAVTESFaction@@@Z
// Adapted bodies: FactionReactionsFunctor from the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_3b5b70.h"

// Every faction this one counts as an ally or friend gets at least a friendly reaction back.
ForEachResult FactionReactionsFunctor(TESFaction* a_form)
{
    if (!a_form) {
        return kContinue;
    }
    ReactionNode3b5b70* node = &a_form->ReactionList;
    if (!node->next && !node->item) {
        return kContinue;
    }
    for (; node; node = node->next) {
        GROUP_REACTION* reaction = node->item;
        if (!reaction) {
            continue;
        }
        TESFaction* other = static_cast<TESFaction*>(reaction->pForm);
        if (other && other->formType == kFactionFormType &&
            (reaction->iFightReaction == FIGHT_REACTION_ALLY || reaction->iFightReaction == FIGHT_REACTION_FRIEND)) {
            const FIGHT_REACTION back = other->GetFactionCombatRelation(a_form);
            if (back != FIGHT_REACTION_ALLY && back != FIGHT_REACTION_FRIEND) {
                other->SetFightReaction(a_form, FIGHT_REACTION_FRIEND);
                other->AddChange(kReactionChanged);
            }
        }
    }
    return kContinue;
}
