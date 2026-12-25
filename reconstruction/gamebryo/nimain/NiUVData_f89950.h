// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiUVData_f89950: STANDIN EXE_RTTI; the image names the class NiUVData
// NiFloatKey: SYMBOLS(fo4-pdb)
// uOffsetKeyCount, uOffsetKeys, uOffsetKeyType, vOffsetKeyCount, vOffsetKeys, vOffsetKeyType, uTilingKeyCount, uTilingKeys, uTilingKeyType, vTilingKeyCount, vTilingKeys, vTilingKeyType, lastUOffset, lastVOffset, lastUTiling, lastVTiling, channelSizes: GUESS(low); layout as in the merged NiUVData_f8a060.h
// CreateObject, CreateStreamObject, a_size: GUESS(low); the image holds two equal factories, that one of them serves the stream loader is a guess from the twin
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiFloatKey;

// Four channels of texture-coordinate keys. The merged views of NiUVData have no inline constructor and no class
// allocator, which both factories need, so this unit keeps a view of its own.
class NiUVData_f89950 : public NiObject
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Starts without keys: no offset and a tiling of one.
    NiUVData_f89950() :
        uOffsetKeyCount(0),
        uOffsetKeys(nullptr),
        uOffsetKeyType(0),
        vOffsetKeyCount(0),
        vOffsetKeys(nullptr),
        vOffsetKeyType(0),
        uTilingKeyCount(0),
        uTilingKeys(nullptr),
        uTilingKeyType(0),
        vTilingKeyCount(0),
        vTilingKeys(nullptr),
        vTilingKeyType(0)
    {
        lastUOffset = 0.0f;
        lastVOffset = 0.0f;
        lastUTiling = 1.0f;
        lastVTiling = 1.0f;
        std::memset(channelSizes, 0, sizeof(channelSizes));
    }

    // Builds an empty object.
    static NiObject* CreateObject();

    // Builds an empty object; guess: for the stream loader.
    static NiObject* CreateStreamObject();

    std::uint32_t uOffsetKeyCount;  // 10
    NiFloatKey*   uOffsetKeys;      // 18
    std::int32_t  uOffsetKeyType;   // 20
    std::uint32_t vOffsetKeyCount;  // 24
    NiFloatKey*   vOffsetKeys;      // 28
    std::int32_t  vOffsetKeyType;   // 30
    std::uint32_t uTilingKeyCount;  // 34
    NiFloatKey*   uTilingKeys;      // 38
    std::int32_t  uTilingKeyType;   // 40
    std::uint32_t vTilingKeyCount;  // 44
    NiFloatKey*   vTilingKeys;      // 48
    std::int32_t  vTilingKeyType;   // 50
    float         lastUOffset;      // 54
    float         lastVOffset;      // 58
    float         lastUTiling;      // 5C
    float         lastVTiling;      // 60
    std::uint8_t  channelSizes[4];  // 64
};
static_assert(offsetof(NiUVData_f89950, uOffsetKeys) == 0x18, "uOffsetKeys offset");
static_assert(offsetof(NiUVData_f89950, lastUOffset) == 0x54, "lastUOffset offset");
static_assert(sizeof(NiUVData_f89950) == 0x68, "the allocation size both factories request");
