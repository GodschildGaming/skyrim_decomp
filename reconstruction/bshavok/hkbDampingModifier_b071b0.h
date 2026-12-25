// Source exposure: mixed (the executable's run-time type information; permitted sibling game code, CrashLogger PDB names and community declarations through the included FreeFunction_c41680.h; the pinned image listing).
// Code origin: written from the pinned image listing; the timed call follows the merged 0x1125670 (unmapped/support/Owner1125670_1125670)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbDampingModifier: EXE_RTTI STANDIN; the function is in slot 0x17 of its vftable. Declared without bases or virtual functions, because hkbNode.h and hkpWorld_b5a190.h each declare their own hkReferencedObject
// hkbDampingModifier::Functionb071b0, hkbDampingModifier::Functionb277c0: GUESS(low); placeholder names
// g_timerName19e4498: GUESS(low); a string in the image, named by address
// BeginTimer, EndTimer: from FreeFunction_c41680.h, labelled there
#pragma once

#include "FreeFunction_c41680.h"

extern const char g_timerName19e4498[];

class hkbDampingModifier
{
public:
    void Functionb071b0();
    void Functionb277c0();  // callee at 0xb277c0; a guess: updates the damped value
};
