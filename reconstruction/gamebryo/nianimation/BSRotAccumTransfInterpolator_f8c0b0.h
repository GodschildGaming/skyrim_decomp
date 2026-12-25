// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSRotAccumTransfInterpolator_f8c0b0: STANDIN EXE_RTTI; the image names the class BSRotAccumTransfInterpolator
// NiTransformInterpolator_f8c0b0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiTransformData: SYMBOLS(fo4-pdb)
// Rotation_f8c0b0, kDefaultRotation, accumulatedRotation, unk18, w, x, y, z: GUESS(low)
// CreateObject, CreateStreamObject, a_size: GUESS(low); the image holds two equal factories, that one of them serves the stream loader is a guess from the twin
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nianimation/NiInterpolator.h"

class NiTransformData;

struct Rotation_f8c0b0
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

extern Rotation_f8c0b0 kDefaultRotation;

class NiTransformInterpolator_f8c0b0 : public NiInterpolator
{
public:
    explicit NiTransformInterpolator_f8c0b0(NiTransformData* a_data);
    ~NiTransformInterpolator_f8c0b0() override;

    std::uint8_t unk18[0x30];  // 18
};
static_assert(sizeof(NiTransformInterpolator_f8c0b0) == 0x48, "NiTransformInterpolator_f8c0b0 size");

// A transform interpolator that also keeps one rotation; guess: the rotation gathered so far. The merged view of
// BSRotAccumTransfInterpolator declares its own deallocator, which these two factories do not use, so this unit keeps
// a view of its own.
class BSRotAccumTransfInterpolator_f8c0b0 : public NiTransformInterpolator_f8c0b0
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Starts without key data and with the default rotation.
    BSRotAccumTransfInterpolator_f8c0b0() :
        NiTransformInterpolator_f8c0b0(nullptr),
        accumulatedRotation(kDefaultRotation)
    {}

    // Builds an empty object.
    static NiObject* CreateObject();

    // Builds an empty object; guess: for the stream loader.
    static NiObject* CreateStreamObject();

    Rotation_f8c0b0 accumulatedRotation;  // 48
};
static_assert(offsetof(BSRotAccumTransfInterpolator_f8c0b0, accumulatedRotation) == 0x48, "accumulatedRotation offset");
static_assert(sizeof(BSRotAccumTransfInterpolator_f8c0b0) == 0x58, "the allocation size both factories request");
