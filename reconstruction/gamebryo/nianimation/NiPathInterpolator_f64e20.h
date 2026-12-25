// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPathInterpolator_f64e20: STANDIN EXE_RTTI; the image names the class NiPathInterpolator
// NiPosData_f64e20, NiFloatData_f64e20: STANDIN SYMBOLS(fo4-pdb); the key data classes, seen only as counted objects
// FreePartialLength, ClearPartialLength, a_table, flags, lastPathIndex, lastPercentIndex, pathData, percentData, partialLength, totalLength, maxCurvature, smoothing, followAxis, maxBankAngle, bankDirection, rotation, position, lastTime: GUESS(low); layout as in the merged NiPathInterpolator_f64f40.h
// CreateObject, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cfloat>

#include "bscore/MemoryManager.h"
#include "gamebryo/nianimation/NiBSplineTransformInterpolator_f7b710.h"
#include "gamebryo/nianimation/NiKeyBasedInterpolator.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"

// The key data classes, seen only as counted objects.
class NiPosData_f64e20 : public NiObject
{
};

class NiFloatData_f64e20 : public NiObject
{
};

void FreePartialLength(float* a_table);

// Moves an object along a path of position keys. The merged views of NiPathInterpolator have no inline constructor
// and no class allocator, which the factory needs, so this unit keeps a view of its own.
class NiPathInterpolator_f64e20 : public NiKeyBasedInterpolator
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Starts without a path: invalid position and rotation, and no known length.
    NiPathInterpolator_f64e20() :
        pathData(nullptr),
        percentData(nullptr),
        rotation(kInvalidQuaternion),
        position(kInvalidPoint3)
    {
        lastPathIndex = 0;
        lastPercentIndex = 0;
        maxCurvature = 0.0f;
        smoothing = 0.0f;
        bankDirection = 1;
        followAxis = 0;
        maxBankAngle = 0.0f;
        partialLength = nullptr;
        ClearPartialLength();
        totalLength = -1.0f;
        flags = 3;
        lastTime = -FLT_MAX;
    }

    // Frees the table of lengths along the path, if there is one.
    void ClearPartialLength()
    {
        if (partialLength) {
            FreePartialLength(partialLength);
            partialLength = nullptr;
        }
    }

    // Builds an empty path interpolator.
    static NiObject* CreateObject();

    std::uint16_t                 flags;             // 18
    std::uint32_t                 lastPathIndex;     // 1C
    std::uint32_t                 lastPercentIndex;  // 20
    NiPointer<NiPosData_f64e20>   pathData;          // 28
    NiPointer<NiFloatData_f64e20> percentData;       // 30
    float*                        partialLength;     // 38
    float                         totalLength;       // 40
    float                         maxCurvature;      // 44
    float                         smoothing;         // 48
    std::int16_t                  followAxis;        // 4C
    float                         maxBankAngle;      // 50
    std::int32_t                  bankDirection;     // 54
    NiQuaternion                  rotation;          // 58
    NiPoint3                      position;          // 68
    float                         lastTime;          // 74
};
static_assert(offsetof(NiPathInterpolator_f64e20, pathData) == 0x28, "pathData offset");
static_assert(offsetof(NiPathInterpolator_f64e20, rotation) == 0x58, "rotation offset");
static_assert(sizeof(NiPathInterpolator_f64e20) == 0x78, "the allocation size the factory requests");
