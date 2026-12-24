// Source exposure: mixed (community declarations; CrashLogger PDB names; permitted sibling game code; sibling source f3_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3629b0 GameFunctions::MarkForDelete
// Adapted bodies: none
#include "GameFunctions_3629b0.h"

// Marks the calling reference deleted when it is not already deleted and is not the player. A reference that comes
// from no file and is not persistent also gets an in-game flag set and is put at the front of a global reference
// list. Always returns true.
bool GameFunctions::MarkForDelete(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                                  ScriptLocals*, double&, std::uint32_t&)
{
    if (a_thisObj && !TestBit(a_thisObj->formFlags, TESForm::kDeletedBit) && a_thisObj != g_player3230778) {
        a_thisObj->SetDelete(true);
        if (!a_thisObj->GetFile(0) && !a_thisObj->IsPersistent()) {
            a_thisObj->Function1e6b60(TESObjectREFR::kInGameFlagMask, true);
            g_list31dfbd8.AddHead(a_thisObj, nullptr, nullptr);
        }
    }
    return true;
}
