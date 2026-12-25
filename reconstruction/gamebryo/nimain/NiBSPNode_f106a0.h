// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xf39e70 (reconstruction/gamebryo/nimain/NiHalfSpaceBV_f39e70.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSPNode_f106a0: STANDIN GUESS(low); guess: the class NiBSPNode, whose plane other units find at the same offset
// SplitPlane_f106a0, normal, constant, modelPlane, worldPlane, unk110, UpdateWorldPlane: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_f09600.h"

// A plane: the points whose dot product with the normal equals the constant.
struct SplitPlane_f106a0
{
    float normal[3];  // 00
    float constant;   // 0C
};
static_assert(sizeof(SplitPlane_f106a0) == 0x10, "SplitPlane_f106a0 size");

// A node that splits space by a plane. The merged views of NiBSPNode have neither the world transform nor the second
// plane, so this unit keeps a view of its own.
class NiBSPNode_f106a0 : public NiAVObject
{
public:
    // Moves the splitting plane into world space.
    void UpdateWorldPlane();  // compared: 0xf106a0

    std::uint8_t      unk110[0x18];  // 110
    SplitPlane_f106a0 modelPlane;    // 128
    SplitPlane_f106a0 worldPlane;    // 138
};
static_assert(offsetof(NiBSPNode_f106a0, modelPlane) == 0x128, "modelPlane offset");
static_assert(sizeof(NiBSPNode_f106a0) == 0x148, "NiBSPNode_f106a0 size");
