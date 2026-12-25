// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPathController_f828e0: STANDIN EXE_RTTI; the image names the class NiPathController
// NiTimeController_f828e0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiPosData_f828e0, NiFloatData_f828e0: STANDIN SYMBOLS(fo4-pdb); the key data classes, seen only as counted objects
// SetConstVelocity, BuildConstVelocityTable, kConstVelocityFlag, a_enabled, unk10, flags, lastPathIndex, lastPercentIndex, pathData, percentData, partialLength, totalLength, maxCurvature, smoothing, followAxis, maxBankAngle, bankDirection: GUESS(low); layout as in the merged NiPathController_f831b0.h, purposes guessed from the same set in NiPathInterpolator_f64f40.h
// CreateObject, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"

// The key data classes, seen only as counted objects.
class NiPosData_f828e0 : public NiObject
{
};

class NiFloatData_f828e0 : public NiObject
{
};

class NiTimeController_f828e0 : public NiObject
{
public:
    NiTimeController_f828e0();
    ~NiTimeController_f828e0() override;

    std::uint8_t unk10[0x38];  // 10
};
static_assert(sizeof(NiTimeController_f828e0) == 0x48, "NiTimeController_f828e0 size");

// Moves its target along a path of position keys. The merged views of NiPathController have no inline constructor and
// no class allocator, which the factory needs, so this unit keeps a view of its own.
class NiPathController_f828e0 : public NiTimeController_f828e0
{
public:
    static constexpr std::uint16_t kConstVelocityFlag = 0x20;

    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Starts without a path and without a known length.
    NiPathController_f828e0() :
        pathData(nullptr),
        percentData(nullptr)
    {
        lastPathIndex = 0;
        lastPercentIndex = 0;
        maxCurvature = 0.0f;
        smoothing = 0.0f;
        bankDirection = 1;
        followAxis = 0;
        maxBankAngle = 0.0f;
        partialLength = nullptr;
        totalLength = -1.0f;
        flags = 3;
        SetConstVelocity(false);
    }

    // Turns travel at constant speed on or off; turning it on builds the table of lengths along the path.
    void SetConstVelocity(bool a_enabled)
    {
        if (a_enabled) {
            flags |= kConstVelocityFlag;
            BuildConstVelocityTable();
        } else {
            flags &= static_cast<std::uint16_t>(~kConstVelocityFlag);
        }
    }

    void BuildConstVelocityTable();

    // Builds an empty path controller.
    static NiObject* CreateObject();

    std::uint16_t                 flags;             // 48
    std::uint32_t                 lastPathIndex;     // 4C
    std::uint32_t                 lastPercentIndex;  // 50
    NiPointer<NiPosData_f828e0>   pathData;          // 58
    NiPointer<NiFloatData_f828e0> percentData;       // 60
    float*                        partialLength;     // 68
    float                         totalLength;       // 70
    float                         maxCurvature;      // 74
    float                         smoothing;         // 78
    std::int16_t                  followAxis;        // 7C
    float                         maxBankAngle;      // 80
    std::int32_t                  bankDirection;     // 84
};
static_assert(offsetof(NiPathController_f828e0, pathData) == 0x58, "pathData offset");
static_assert(offsetof(NiPathController_f828e0, totalLength) == 0x70, "totalLength offset");
static_assert(sizeof(NiPathController_f828e0) == 0x88, "the allocation size the factory requests");
