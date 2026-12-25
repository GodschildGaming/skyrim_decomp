// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol-file names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9a7610 ModManagerData::Request
// CI hash: 0x9a7610 ?Request@ModManagerData@@SAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: none
#include "ModManagerData_9a7610.h"

// Script callback: asks the message queue to show the mod manager menu, with a fresh message object.
void ModManagerData::Request(const FxDelegateArgs& a_params)
{
    ModManagerData* const data = new ModManagerData;
    g_uiMessageQueue21a05c0->AddMessage(g_menuNames21a05c8->modManager, UI_MESSAGE_TYPE::kShow, data);
}
