// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbEventsFromRangeModifier: EXE_RTTI STANDIN; the RTTI name of the vtable its constructor installs, declared as a partial view straight on hkbNode (intermediate bases not modelled)
// hkbEventsFromRangeModifier::FinishLoadedObject: GUESS(low); named for what the body does
// unk48, unk60, a_flag, a_object, a_finishing, flag: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkbNode.h"

// Declared again here: the merged view of this class keeps the array as unknown bytes, so its constructor does not empty it, and has no FinishLoadedObject.
class hkbEventsFromRangeModifier : public hkbNode
{
public:
    // Used on an object that was loaded from a file: only the array, which is not saved, is emptied.
    hkbEventsFromRangeModifier(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xade550

    std::uint8_t unk48[0x18];  // 48
    hkHeapArray<void> unk60;    // 60
};
static_assert(offsetof(hkbEventsFromRangeModifier, unk60) == 0x60, "hkbEventsFromRangeModifier::unk60 offset");
static_assert(sizeof(hkbEventsFromRangeModifier) == 0x70, "hkbEventsFromRangeModifier size");
