// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG through the twin; through CombatAimController_80a060.h, class names from the image's run-time type information).
// Code origin: adapted from the merged twin 0x116f0e0 (skyrim/interface/IMenu_116f0e0), with the class and the callee of this function; the types come from CombatAimController_80a060.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x80a870 Function80a870
// CI hash: 0x80a870 ?Function80a870@@YAXPEAVCombatAimController@@@Z
// Adapted bodies: the compared body, shaped like its twin 0x116f0e0 (skyrim/interface/IMenu_116f0e0.cpp).
#include "FreeFunction_80a870.h"

// Makes the call the controller's destructor makes on the object at 28, if there is one: it passes the controller itself.
void Function80a870(CombatAimController* a_controller)
{
    if (a_controller->unk28) {
        a_controller->unk28->Function5628c0(a_controller);
    }
}
