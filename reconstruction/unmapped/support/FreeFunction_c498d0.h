// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkxTextureFile: EXE_RTTI STANDIN; the class of the table that is returned, partial view
// GetVtable_c498d0, unk10, unk18, unk20, storage, object, flag: GUESS(low); unk names are by offset
// hkReferencedObject, hkStringPtr, hkFinishLoadedObjectFlag: declared and labelled in the included merged header
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode.h"

class hkxTextureFile : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkxTextureFile(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag), unk10(a_flag), unk18(a_flag), unk20(a_flag)
    {
    }

    ~hkxTextureFile() override;

    hkStringPtr unk10;  // 10
    hkStringPtr unk18;  // 18
    hkStringPtr unk20;  // 20
};
static_assert(offsetof(hkxTextureFile, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(hkxTextureFile, unk20) == 0x20, "unk20 offset");

// Returns the table of hkxTextureFile.
extern "C" void* GetVtable_c498d0();  // compared: 0xc498d0
