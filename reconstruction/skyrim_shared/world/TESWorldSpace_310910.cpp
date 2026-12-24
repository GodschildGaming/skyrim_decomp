// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG; the fo4-private body through the twin).
// Code origin: adapted from the merged twin 0x679650 (skyrim_shared/actors/Owner679650), with the class, member and callee of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x310910 TESWorldSpace_310910::Function310910
// CI hash: 0x310910 ?Function310910@TESWorldSpace_310910@@QEAAXXZ
// Adapted bodies: the compared body, shaped like its twin 0x679650 (skyrim_shared/actors/Owner679650.cpp).
#include "TESWorldSpace_310910.h"

// Hands this world space to its persistent cell, if it has one.
void TESWorldSpace_310910::Function310910()
{
    if (persistentCell) {
        persistentCell->Function2c26c0(this);
    }
}
