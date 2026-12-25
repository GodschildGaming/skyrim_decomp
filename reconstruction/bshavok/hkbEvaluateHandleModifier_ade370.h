// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: adapted from the merged twin bshavok/hkbManualSelectorGenerator_add940.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbEvaluateHandleModifier_ade370: EXE_RTTI STANDIN; a second view of hkbEvaluateHandleModifier, straight on hkbNode (its base hkbModifier is not modelled)
// FinishLoadedObject: GUESS(low); named for what the body does
// LoadedHandle, unk48, unk90, unkA0: GUESS(low)
// hkbHandle: declared in hkbHandle_adfd40.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbHandle_adfd40.h"
#include "hkbNode.h"

// hkbEvaluateHandleModifier with its handle member, which the merged view of the class does not have.
class hkbEvaluateHandleModifier_ade370 : public hkbNode
{
public:
    // The handle member is not loaded: it starts as a new object, untagged (size 0xFFFF) and with one reference.
    struct LoadedHandle : hkbHandle
    {
        LoadedHandle(hkFinishLoadedObjectFlag a_flag) : hkbHandle(a_flag)
        {
            memSizeAndFlags = 0xFFFF;
            referenceCount = 1;
        }
    };

    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkbEvaluateHandleModifier_ade370(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag), unk90(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xade370

    std::uint8_t unk48[0x48];  // 48
    LoadedHandle unk90;        // 90
    std::uint8_t unkA0[0x50];  // A0
};
static_assert(offsetof(hkbEvaluateHandleModifier_ade370, unk90) == 0x90, "hkbEvaluateHandleModifier handle offset");
static_assert(sizeof(hkbEvaluateHandleModifier_ade370) == 0xF0, "hkbEvaluateHandleModifier size");
