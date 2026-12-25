// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: twin of the matched 0x21e870 (reconstruction/gamebryo/nimain/NiAVObject_21e870.cpp): source copied, visitor replaced.
// ScaleVisitor7e0c90, scale, a_geometry: GUESS(low) STANDIN
// BSVisitControl, BSGeometry, NiAVObject, TraverseScenegraphGeometries: from NiAVObject_21e870.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiAVObject_21e870.h"

// Holds the factor that the walk's caller at 0x7e0700 works out: a number of the projectile divided by a number of its model.
// guess: the visitor scales each geometry by it.
struct ScaleVisitor7e0c90
{
    BSVisitControl operator()(BSGeometry* a_geometry);  // callee at 0x7e0c90, declared only

    float scale;  // 00
};
static_assert(sizeof(ScaleVisitor7e0c90) == 0x4, "ScaleVisitor7e0c90 size");
