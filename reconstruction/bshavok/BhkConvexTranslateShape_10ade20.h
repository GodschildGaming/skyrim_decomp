// Source exposure: mixed (the image's run-time type information; community headers; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x10ad280 (reconstruction/bshavok/BhkConvexTransformShape_10ad280.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, hkpShape, bhkShape: declared and labelled in the included BhkConvexTransformShape_10ad280.h
// referencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BhkConvexTranslateShape: EXE_RTTI STANDIN; partial view, the owner is inferred from the neighbouring table function of this class, which reaches the same child shape; the RTTI name is bhkConvexTranslateShape, capitalised as the file name must be
// hkpConvexTranslateShape: EXE_RTTI; guess: the wrapped object, named after its wrapper
// Function10ade20, childShape, hkpConvexTranslateShape::unk00: GUESS(low)
#pragma once

#include "bshavok/BhkConvexTransformShape_10ad280.h"

// Partial view: the shape that places another one.
class hkpConvexTranslateShape
{
public:
    std::uint8_t unk00[0x30];  // 00
    hkpShape*    childShape;   // 30
};
static_assert(offsetof(hkpConvexTranslateShape, childShape) == 0x30, "hkpConvexTranslateShape::childShape offset");

class BhkConvexTranslateShape : public NiRefObject
{
public:
    void Function10ade20();  // compared: 0x10ade20

    hkpConvexTranslateShape* referencedObject;  // 10
};
static_assert(offsetof(BhkConvexTranslateShape, referencedObject) == 0x10, "BhkConvexTranslateShape::referencedObject offset");
