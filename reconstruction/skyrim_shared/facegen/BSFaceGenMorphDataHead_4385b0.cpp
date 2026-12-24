// Source exposure: mixed (the 2013 linker map; CrashLogger PDB names; the pinned image listing; fnv_decomp, read as said below; further sources as the included header states).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenmorphdata.cpp:591 has the same function of an older engine (CC0-1.0); it was read while drafting, and no code was taken from it
// 0x4385b0 BSFaceGenMorphDataHead_4385b0::GetExpressionMorph
// CI hash: 0x4385b0 ?GetExpressionMorph@BSFaceGenMorphDataHead_4385b0@@QEBAPEBUFffTriMorphS@@AEAVAccessor@CompactingStore@@W4BS_FACEGEN_EXPRESSION@@@Z
// Adapted bodies: none
#include "BSFaceGenMorphDataHead_4385b0.h"

// Returns the morph the head has for an expression, or null when the expression is out of range or has none.
const FffTriMorphS* BSFaceGenMorphDataHead_4385b0::GetExpressionMorph(CompactingStore::Accessor& a_accessor, BS_FACEGEN_EXPRESSION a_expression) const
{
    const FffTriMorphS* morph = nullptr;
    if (a_expression >= 0 && a_expression < kExpressionCount) {
        morph = GetMorph(a_accessor, expressionMorphs[a_expression]);
    }
    return morph;
}
