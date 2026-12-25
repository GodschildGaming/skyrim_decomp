// Source exposure: mixed (community declarations; sibling source f3_decomp, only named by the origin check; the pinned image listing and the script names it registers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa39ec0 papyrus::GlobalVariable::SetValue
// CI hash: 0xa39ec0 ?SetValue@GlobalVariable@papyrus@@SAXPEAVVM@@IPEAVTESGlobal@@M@Z
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
#include "GlobalVariable_a39ec0.h"

// Stores a new value; for a constant it reports a script error instead.
void papyrus::GlobalVariable::SetValue(VM* a_vm, std::uint32_t a_stackID, TESGlobal* a_self, float a_value)
{
    if (!TestBit(a_self->formFlags, TESGlobal::kConstantBit)) {
        a_self->value = a_value;
    } else {
        a_vm->TraceStack(kText19a5790, a_stackID, Severity::kError);
    }
}
