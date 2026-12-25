// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTransformData_f70b30: STANDIN EXE_RTTI; the image names the class NiTransformData
// NiAnimationKey: SYMBOLS(fo4-pdb)
// rotationCount, translationCount, scaleCount, rotationType, translationType, scaleType, rotationStride, translationStride, scaleStride, rotationKeys, translationKeys, scaleKeys: GUESS(low); as in the merged NiTransformData_f707d0.h
// CreateObject, CreateStreamObject, a_size: GUESS(low); the image holds two equal factories, that one of them serves the stream loader is a guess from the twin
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiAnimationKey;

// The rotation, translation and scale keys of one node. The merged views of NiTransformData have no inline
// constructor and no class allocator, which both factories need, so this unit keeps a view of its own.
class NiTransformData_f70b30 : public NiObject
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Starts without keys.
    NiTransformData_f70b30()
    {
        rotationCount = 0;
        rotationKeys = nullptr;
        rotationType = 0;
        rotationStride = 0;
        translationCount = 0;
        translationKeys = nullptr;
        translationType = 0;
        translationStride = 0;
        scaleCount = 0;
        scaleKeys = nullptr;
        scaleType = 0;
        scaleStride = 0;
    }

    // Builds an empty object.
    static NiObject* CreateObject();

    // Builds an empty object; guess: for the stream loader.
    static NiObject* CreateStreamObject();

    std::uint16_t   rotationCount;      // 10
    std::uint16_t   translationCount;   // 12
    std::uint16_t   scaleCount;         // 14
    std::int32_t    rotationType;       // 18
    std::int32_t    translationType;    // 1C
    std::int32_t    scaleType;          // 20
    std::uint8_t    rotationStride;     // 24
    std::uint8_t    translationStride;  // 25
    std::uint8_t    scaleStride;        // 26
    NiAnimationKey* rotationKeys;       // 28
    NiAnimationKey* translationKeys;    // 30
    NiAnimationKey* scaleKeys;          // 38
};
static_assert(offsetof(NiTransformData_f70b30, rotationType) == 0x18, "rotationType offset");
static_assert(offsetof(NiTransformData_f70b30, rotationKeys) == 0x28, "rotationKeys offset");
static_assert(sizeof(NiTransformData_f70b30) == 0x40, "the allocation size both factories request");
