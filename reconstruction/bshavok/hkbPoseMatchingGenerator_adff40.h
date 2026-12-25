// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: adapted from the merged twin bshavok/BSLookAtModifier_bba060.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbPoseMatchingGenerator_adff40, hkbBlenderGenerator_adff40: EXE_RTTI STANDIN; second views of hkbPoseMatchingGenerator and its base hkbBlenderGenerator, on hkbNode (hkbGenerator is not modelled)
// unk48, unk60, unk70, unk80, ResetArray: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkbNode.h"

// hkbBlenderGenerator with a constructor for loaded objects, which the merged view does not have.
class hkbBlenderGenerator_adff40 : public hkbNode
{
public:
    // An array that is not loaded: it starts empty and owns no memory.
    struct ResetArray : hkArray<void>
    {
        ResetArray()
        {
            _data = nullptr;
            _size = 0;
            _capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
        }
    };

    // Used on an object that was loaded from a file; it resets the two arrays that are not saved.
    hkbBlenderGenerator_adff40(const hkFinishLoadedObjectFlag& a_flag) : hkbNode(a_flag) {}

    std::uint8_t  unk48[0x18];  // 48
    hkArray<void> unk60;        // 60
    ResetArray    unk70;        // 70
    ResetArray    unk80;        // 80
};
static_assert(offsetof(hkbBlenderGenerator_adff40, unk70) == 0x70, "hkbBlenderGenerator first array offset");
static_assert(offsetof(hkbBlenderGenerator_adff40, unk80) == 0x80, "hkbBlenderGenerator second array offset");

// hkbPoseMatchingGenerator with the same constructor; its own members are not declared here.
class hkbPoseMatchingGenerator_adff40 : public hkbBlenderGenerator_adff40
{
public:
    explicit hkbPoseMatchingGenerator_adff40(hkFinishLoadedObjectFlag a_flag);  // compared: 0xadff40
};
