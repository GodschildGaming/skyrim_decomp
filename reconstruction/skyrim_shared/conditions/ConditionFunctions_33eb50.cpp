// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33eb50 ConditionFunctions::Function33eb50
// Adapted bodies: none
#include "ConditionFunctions_33eb50.h"

// Sets the result to 1 when the form the player holds at 0xA00 has the keyword, otherwise to 0.
bool ConditionFunctions::Function33eb50(void*, BGSKeyword* a_keyword, void*, double& a_result)
{
    a_result = 0.0;
    if (a_keyword) {
        // NOTE: original reads the player without a null check
        TESBoundObject* const heldForm = g_player3230778->unkA00;
        BGSKeywordForm* const keywordForm = Function1d8a50(heldForm);
        a_result = keywordForm && keywordForm->HasKeyword(a_keyword) ? 1.0 : 0.0;
    }
    return true;
}
