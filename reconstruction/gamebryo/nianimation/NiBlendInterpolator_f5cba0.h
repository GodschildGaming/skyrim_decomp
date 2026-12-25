// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from sibling sources).
// Code origin: original reconstruction from the pinned image listing; the initial values follow the matched 0xf5ccf0 (reconstruction/gamebryo/nianimation/NiBlendInterpolator_f5ccf0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendInterpolator: EXE_RTTI STANDIN; partial view, only the members the constructor sets
// flags, arraySize, interpCount, singleIdx, highPriority, nextHighPriority, interpArray, singleInterp, weightThreshold, singleTime: GUESS(low); as in NiBlendInterpolator_f5c190.h
// highWeightSum, nextHighWeightSum, highEaseSpinner, kManagerControlled, SetManagerControlled: GUESS(low)
// InterpArrayItem: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// interpolator, unk08, a_managerControlled, a_arraySize, a_weightThreshold: GUESS(low)
#pragma once

#include "bscore/MemoryManager.h"
#include "gamebryo/nianimation/NiInterpolator.h"

// One blended interpolator and its weights. Both members are out of line, at 0xf5d440 and 0xf5d460.
struct InterpArrayItem
{
    InterpArrayItem();
    ~InterpArrayItem();

    // Item arrays come from the engine heap.
    static void* operator new[](std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiInterpolator* interpolator;  // 00
    std::uint8_t    unk08[0x18];   // 08
};
static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

class NiBlendInterpolator : public NiInterpolator
{
public:
    NiBlendInterpolator(bool a_managerControlled, float a_weightThreshold, std::uint8_t a_arraySize);

    std::uint8_t     flags;              // 18
    std::uint8_t     arraySize;          // 19
    std::uint8_t     interpCount;        // 1A
    std::uint8_t     singleIdx;          // 1B
    std::int8_t      highPriority;       // 1C
    std::int8_t      nextHighPriority;   // 1D
    InterpArrayItem* interpArray;        // 20
    NiInterpolator*  singleInterp;       // 28
    float            weightThreshold;    // 30
    float            singleTime;         // 34
    float            highWeightSum;      // 38
    float            nextHighWeightSum;  // 3C
    float            highEaseSpinner;    // 40

private:
    static constexpr std::uint8_t kManagerControlled = 0x1;

    void SetManagerControlled(bool a_managerControlled)
    {
        if (a_managerControlled) {
            flags |= kManagerControlled;
        } else {
            flags &= ~kManagerControlled;
        }
    }
};
static_assert(sizeof(NiBlendInterpolator) == 0x48, "NiBlendInterpolator size");
