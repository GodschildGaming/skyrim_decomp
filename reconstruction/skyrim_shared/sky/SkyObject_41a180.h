// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyObject::unk08: GUESS(low); offsets from the image, purposes unknown
// SkyObject: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class SkyObject
{
public:
    SkyObject();  // compared in SkyObject_41a150.cpp
    virtual ~SkyObject();

    NiPointer<NiRefObject> unk08;  // 08
};
static_assert(sizeof(SkyObject) == 0x10, "the size its deleting destructor passes to the delete");
