// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: adapted from the merged twin bshavok/hkbManualSelectorGenerator_add940.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbBehaviorReferenceGenerator: EXE_RTTI STANDIN; declared as a partial view straight on hkbNode (its base hkbGenerator is not modelled)
// hkbBehaviorReferenceGenerator::FinishLoadedObject: GUESS(low); named for what the body does
// unk48: GUESS(low); a string member
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"

class hkbBehaviorReferenceGenerator : public hkbNode
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkbBehaviorReferenceGenerator(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag), unk48(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xadd5d0

    hkStringPtr unk48;  // 48
};
static_assert(offsetof(hkbBehaviorReferenceGenerator, unk48) == 0x48, "hkbBehaviorReferenceGenerator string offset");
