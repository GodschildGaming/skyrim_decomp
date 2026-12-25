// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; through NiPointer.h, the Fallout 3 and FNV sibling bodies).
// Code origin: original reconstruction from the pinned image listing; the counted pointer steps are those of the included header, adapted there from the siblings.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x722130 Function722130
// Adapted bodies: none
// CI hash: 0x722130 ?Function722130@@YAXPEAVAIProcess@@V?$NiPointer@VNiRefObject@@@@@Z
#include "FreeFunction_722130.h"

// Replaces the counted pointer at 0x250 of the middle-high data, if the process has that data.
void Function722130(AIProcess* a_process, NiPointer<NiRefObject> a_controller)
{
    MiddleHighProcessData* data = a_process->middleHigh;
    if (data) {
        // The shared header still types this slot as a plain word.
        NiPointer<NiRefObject>& slot = reinterpret_cast<NiPointer<NiRefObject>&>(data->unknown250);
        if (slot != a_controller) {
            slot = a_controller;
        }
    }
}
