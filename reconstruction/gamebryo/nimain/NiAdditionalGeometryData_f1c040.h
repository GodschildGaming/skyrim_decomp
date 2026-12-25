// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAdditionalGeometryData_f1c040: STANDIN EXE_RTTI; the image names the class NiAdditionalGeometryData
// NiAGDDataStream, unknown10, numVertices, numStreams, unknown17, dataStreams, dataBlockSize, dataBlock, ownsData, unknown31, unknown32: GUESS(low); as in the merged NiAdditionalGeometryData_f1c110.h
// CreateObject, CreateStreamObject, a_size: GUESS(low); the image holds two equal factories, that one of them serves the stream loader is a guess from the twin
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

struct NiAGDDataStream;

// Extra per-vertex data streams beside a geometry's own. The merged views of NiAdditionalGeometryData have no inline
// constructor and no class allocator, which both factories need, so this unit keeps a view of its own.
class NiAdditionalGeometryData_f1c040 : public NiObject
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Starts without streams and without a data block.
    NiAdditionalGeometryData_f1c040()
    {
        dataBlockSize = 0;
        dataBlock = nullptr;
        ownsData = false;
        unknown31 = false;
        unknown32 = false;
        unknown10 = 0;
        numVertices = 0;
        numStreams = 0;
        unknown17 = 0;
        dataStreams = nullptr;
    }

    // Builds an empty object.
    static NiObject* CreateObject();

    // Builds an empty object; guess: for the stream loader.
    static NiObject* CreateStreamObject();

    std::uint32_t    unknown10;      // 10
    std::uint16_t    numVertices;    // 14
    std::uint8_t     numStreams;     // 16
    std::uint8_t     unknown17;      // 17
    NiAGDDataStream* dataStreams;    // 18
    std::uint32_t    dataBlockSize;  // 20
    void*            dataBlock;      // 28
    bool             ownsData;       // 30
    bool             unknown31;      // 31
    bool             unknown32;      // 32
};
static_assert(offsetof(NiAdditionalGeometryData_f1c040, dataBlock) == 0x28, "dataBlock offset");
static_assert(sizeof(NiAdditionalGeometryData_f1c040) == 0x38, "the allocation size both factories request");
