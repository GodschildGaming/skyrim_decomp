// Source exposure: mixed (the image's run-time type information; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, IncRefCount, _refCount, bhkShape, referencedObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to the members this function reaches, the merged NiRefObject.h keeps its count as bytes
// hkpShape, userData: declared and labelled in the included bshavok/hkpShape.h
// NiRefObject::unk0C: GUESS(low)
// BhkConvexTransformShape: EXE_RTTI STANDIN; partial view, the owner is inferred from the neighbouring table function of this class, which reaches the same child shape; the RTTI name is bhkConvexTransformShape, capitalised as the file name must be
// hkpConvexTransformShape: EXE_RTTI; guess: the wrapped object, named after its wrapper
// Function10ad280, childShape, hkpConvexTransformShape::unk00: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

#include "bshavok/hkpShape.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00

    // Shared between threads, so the count changes atomically.
    void IncRefCount() { _InterlockedIncrement(&_refCount); }

    // volatile: changed only through the interlocked intrinsic
    volatile long _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// The engine's wrapper of a physics shape.
class bhkShape : public NiRefObject
{
};

// Partial view: the shape that places another one.
class hkpConvexTransformShape
{
public:
    std::uint8_t unk00[0x30];  // 00
    hkpShape*    childShape;   // 30
};
static_assert(offsetof(hkpConvexTransformShape, childShape) == 0x30, "hkpConvexTransformShape::childShape offset");

class BhkConvexTransformShape : public NiRefObject
{
public:
    void Function10ad280();  // compared: 0x10ad280

    hkpConvexTransformShape* referencedObject;  // 10
};
static_assert(offsetof(BhkConvexTransformShape, referencedObject) == 0x10, "BhkConvexTransformShape::referencedObject offset");
