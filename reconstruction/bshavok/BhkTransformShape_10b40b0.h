// Source exposure: mixed (the image's run-time type information; community headers; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x10ad280 (reconstruction/bshavok/BhkConvexTransformShape_10ad280.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, hkpShape, bhkShape: declared and labelled in the included BhkConvexTransformShape_10ad280.h
// referencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BhkTransformShape: EXE_RTTI STANDIN; partial view, the owner is inferred from the neighbouring table function of this class, which reaches the same child shape; the RTTI name is bhkTransformShape, capitalised as the file name must be
// hkpTransformShape: EXE_RTTI; guess: the wrapped object, named after its wrapper
// Function10b40b0, childShape, hkpTransformShape::unk00: GUESS(low)
#pragma once

#include "bshavok/BhkConvexTransformShape_10ad280.h"

// Partial view: the shape that places another one.
class hkpTransformShape
{
public:
    std::uint8_t unk00[0x28];  // 00
    hkpShape*    childShape;   // 28
};
static_assert(offsetof(hkpTransformShape, childShape) == 0x28, "hkpTransformShape::childShape offset");

class BhkTransformShape : public NiRefObject
{
public:
    void Function10b40b0();  // compared: 0x10b40b0

    hkpTransformShape* referencedObject;  // 10
};
static_assert(offsetof(BhkTransformShape, referencedObject) == 0x10, "BhkTransformShape::referencedObject offset");
