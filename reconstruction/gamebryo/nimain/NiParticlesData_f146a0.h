// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xf150a0 (reconstruction/unmapped/support/NiParticlesData_f150a0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticlesData_f146a0: STANDIN EXE_RTTI; the image names the class NiParticlesData
// NiParticlesData::~NiParticlesData: CRASHLOGGER_PDB(59818@2026.10.24)
// rotations, positions, color, radii, sizes, rotationAngles, rotationAxes, subtextureOffsets, textureIndices: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFree, FreePooled, LiveObject_f146a0, liveObjects, unk08, unk10, unk68, unk88, a_block: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"

// Frees a block taken from the general heap.
void NiFree(void* a_block);

// The engine's base of counted objects: every destruction lowers one shared count.
class LiveObject_f146a0
{
public:
    virtual ~LiveObject_f146a0()
    {
        // The shared count is lowered atomically.
        _InterlockedDecrement(&liveObjects);
    }

    static long liveObjects;

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(LiveObject_f146a0) == 0x10, "LiveObject_f146a0 size");

// Gives a block back to the engine heap.
// noexcept: the target's exception data has a state with a terminate action around each of the two calls.
inline void FreePooled(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// The arrays of a particle cloud. The merged view of NiParticlesData defines this destructor for its deleting form
// alone and names the arrays by offset, so this unit keeps a view of its own.
class NiParticlesData_f146a0 : public LiveObject_f146a0
{
public:
    ~NiParticlesData_f146a0() override;  // compared: 0xf146a0

    std::uint8_t  unk10[0x18];        // 10
    void*         rotations;          // 28
    void*         positions;          // 30
    void*         color;              // 38
    float*        radii;              // 40
    float*        sizes;              // 48
    float*        rotationAngles;     // 50
    void*         rotationAxes;       // 58
    void*         subtextureOffsets;  // 60
    std::uint8_t  unk68[0x18];        // 68
    std::uint8_t* textureIndices;     // 80
    std::uint64_t unk88;              // 88
};
static_assert(offsetof(NiParticlesData_f146a0, rotations) == 0x28, "rotations offset");
static_assert(offsetof(NiParticlesData_f146a0, textureIndices) == 0x80, "textureIndices offset");
static_assert(sizeof(NiParticlesData_f146a0) == 0x90, "NiParticlesData_f146a0 size");
