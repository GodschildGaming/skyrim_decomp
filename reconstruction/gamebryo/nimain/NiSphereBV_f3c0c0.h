// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xf02f60 (reconstruction/gamebryo/nimain/NiBillboardNode_f02f60.cpp) and written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator=, which the included NiTransform_f09600.h declares; nothing was adapted from it here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSphereBV_f3c0c0: STANDIN EXE_RTTI; the image names the class NiSphereBV
// Transform, Unk_01, Unk_02, Unk_03, Unk_04, center, radius, a_source, a_transform: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiTransform_f09600.h"

// A bounding sphere. The merged view of NiSphereBV lacks this function and the slots before it, so this unit keeps a
// view of its own.
class NiSphereBV_f3c0c0
{
public:
    virtual ~NiSphereBV_f3c0c0();                                                                  // 00
    virtual void Unk_01();                                                                         // 01
    virtual void Unk_02();                                                                         // 02
    virtual void Unk_03();                                                                         // 03
    virtual void Unk_04();                                                                         // 04
    virtual void Transform(const NiSphereBV_f3c0c0* a_source, const NiTransform* a_transform);  // 05; compared: 0xf3c0c0

    NiPoint3 center;  // 08
    float    radius;  // 14
};
static_assert(offsetof(NiSphereBV_f3c0c0, center) == 0x8, "center offset");
static_assert(sizeof(NiSphereBV_f3c0c0) == 0x18, "NiSphereBV_f3c0c0 size");
