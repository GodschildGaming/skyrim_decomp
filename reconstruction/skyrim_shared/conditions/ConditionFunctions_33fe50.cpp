// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33fe50 ConditionFunctions::IsPlayerInRegion
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the test of the result against zero matches only under the fast floating-point recipe.
// Adapted bodies: none
#include "ConditionFunctions_33fe50.h"

// Sets the result to 1 when the form passed as the first parameter is a region and it is in the region list of the
// player's parent cell, otherwise 0. The calling reference is not used. When the console mode is on, a word is
// printed for a zero result and the empty text otherwise. Always returns true.
bool ConditionFunctions::IsPlayerInRegion(TESObjectREFR*, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    TESForm* const region = static_cast<TESForm*>(a_param1);
    if (region && region->formType == FormType::Region) {
        PlayerCharacter* const player = g_player3230778;
        if (player && player->parentCell) {
            TESRegionList* const regions = player->parentCell->GetRegionList(false);
            if (regions) {
                BSSimpleList<TESRegion*>* const list = regions;
                for (BSSimpleList<TESRegion*>::Node* node = &list->_listHead; node; node = node->next) {
                    if (node->item == a_param1) {
                        a_result = 1.0;
                        break;
                    }
                }
            }
        }
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1839bc0, a_result == 0.0 ? g_text1839bb8 : g_emptyText1b58020);
    }
    return true;
}
