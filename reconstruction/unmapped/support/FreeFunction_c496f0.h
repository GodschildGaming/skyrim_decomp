// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkxMaterialShader: EXE_RTTI STANDIN; the class of the table that is returned, partial view
// GetVtable_c496f0, unk10, unk18, unk20, unk28, unk30, unk38, storage, object, flag: GUESS(low); unk names are by offset
// hkReferencedObject, hkStringPtr, hkFinishLoadedObjectFlag: declared and labelled in the included merged header
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode.h"

class hkxMaterialShader : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkxMaterialShader(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag), unk10(a_flag), unk20(a_flag), unk28(a_flag), unk30(a_flag)
    {
    }

    ~hkxMaterialShader() override;

    hkStringPtr   unk10;     // 10
    std::uint64_t unk18;     // 18
    hkStringPtr   unk20;     // 20
    hkStringPtr   unk28;     // 28
    hkStringPtr   unk30;     // 30
    std::uint64_t unk38[2];  // 38
};
static_assert(offsetof(hkxMaterialShader, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(hkxMaterialShader, unk30) == 0x30, "unk30 offset");

// Returns the table of hkxMaterialShader.
extern "C" void* GetVtable_c496f0();  // compared: 0xc496f0
