// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: twin of the matched 0x21e870 (reconstruction/gamebryo/nimain/NiAVObject_21e870.cpp): source copied, visitor replaced.
// OffsetMoveVisitor1534b80, offset, targetTransform, node, a_geometry: GUESS(low) STANDIN
// BSVisitControl, BSGeometry, NiAVObject, NiPoint3, NiTransform, TraverseScenegraphGeometries: from NiAVObject_21e870.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiAVObject_21e870.h"

// The data that the walk hands on. It is OffsetMoveData of BSFadeNode_1533ef0.h, whose scene
// types cannot stand beside those of the header included here. That header also takes this walk for a member of BSFadeNode.
struct OffsetMoveVisitor1534b80
{
    BSVisitControl operator()(BSGeometry* a_geometry);  // callee at 0x1534b80, declared only

    NiPoint3    offset;           // 00
    NiTransform targetTransform;  // 0C
    NiAVObject* node;             // 40, the fade node that is moved
};
static_assert(offsetof(OffsetMoveVisitor1534b80, node) == 0x40, "OffsetMoveVisitor1534b80::node offset");
static_assert(sizeof(OffsetMoveVisitor1534b80) == 0x48, "OffsetMoveVisitor1534b80 size");
