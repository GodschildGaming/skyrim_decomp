// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: twin of the matched 0x21e870 (reconstruction/gamebryo/nimain/NiAVObject_21e870.cpp): source copied, visitor replaced.
// PropertyVisitor21edf0, unk00, unk08, unk10, a_geometry: GUESS(low) STANDIN
// BSVisitControl, BSGeometry, NiAVObject, TraverseScenegraphGeometries: from NiAVObject_21e870.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiAVObject_21e870.h"

// Three values that the walk's caller at 0x21d9c0 fills in: its own argument, the address of a part of its object, and a number of the object.
struct PropertyVisitor21edf0
{
    BSVisitControl operator()(BSGeometry* a_geometry);  // callee at 0x21edf0, declared only

    std::int32_t  unk00;  // 00
    void*         unk08;  // 08
    std::uint32_t unk10;  // 10
};
static_assert(offsetof(PropertyVisitor21edf0, unk08) == 0x8, "PropertyVisitor21edf0::unk08 offset");
static_assert(sizeof(PropertyVisitor21edf0) == 0x18, "PropertyVisitor21edf0 size");
