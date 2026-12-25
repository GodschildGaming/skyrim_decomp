// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x990e20 UISaveLoadManager::Function990e20
// CI hash: 0x990e20 ?Function990e20@UISaveLoadManager@@SAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: none
#include "UISaveLoadManager_990e20.h"

// Script callback: passes the player key in the two numbers to the save manager, then posts a save event of kind 2.
void UISaveLoadManager::Function990e20(const FxDelegateArgs& a_params)
{
    if (a_params.argCount == 2) {
        PlayerIDKey key;
        key.id = static_cast<std::uint32_t>(a_params.args[0].number);
        key.flags = static_cast<std::uint32_t>(a_params.args[1].number);
        g_saveLoadManager3223e60->Function6245d0(&key);
    }

    Obj159b3b0 event;
    event.Function159b3b0(2, 0, 0);
    Callee159a8d0()->Post(nullptr, &event);
}
