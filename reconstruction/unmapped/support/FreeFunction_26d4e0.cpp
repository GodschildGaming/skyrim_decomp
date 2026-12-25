// Source exposure: mixed (FNV sibling; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// 0x26d4e0 Function26d4e0
// 0x5e1e20 BSEffectShaderData::scalar_deleting_dtor
// CI hash: 0x26d4e0 ?Function26d4e0@@YAXPEAVBSShaderProperty@@PEAVBSEffectShaderData@@@Z
// CI hash: 0x5e1e20 ??_GBSEffectShaderData@@QEAAPEAXI@Z
// Adapted bodies: none written here; the texture release is NiPointer::~NiPointer of reconstruction/gamebryo/nimain/NiPointer.h
#include "FreeFunction_26d4e0.h"

#include <climits>

// Gives a shader property a new effect shader data block and marks its render pass state as stale.
// The new block gains a reference first; the old one is deleted if this was its last reference.
void Function26d4e0(BSShaderProperty* a_property, BSEffectShaderData* a_data)
{
    if (a_data) {
        a_data->IncRef();
    }
    a_property->lastRenderPassState = INT_MAX;
    BSEffectShaderData* held = a_property->effectData;
    if (held && held->DecRef() == 0) {
        delete a_property->effectData;
    }
    a_property->effectData = a_data;
}
