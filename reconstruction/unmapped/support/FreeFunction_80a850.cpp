// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG through the twin; through CombatAimController_80a890.h, CrashLogger PDB names).
// Code origin: adapted from the merged twin 0x116f0e0 (skyrim/interface/IMenu_116f0e0), with the class and the callee of this function; the types come from CombatAimController_80a890.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x80a850 Function80a850
// CI hash: 0x80a850 ?Function80a850@@YAXPEAVCombatAimController@@@Z
// Adapted bodies: the compared body, shaped like its twin 0x116f0e0 (skyrim/interface/IMenu_116f0e0.cpp).
#include "FreeFunction_80a850.h"

// Registers the controller with its owner, if it has one.
void Function80a850(CombatAimController* a_controller)
{
    if (a_controller->owner28) {
        a_controller->owner28->RegisterClone(a_controller);
    }
}
