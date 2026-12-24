// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0xade550, same change.
// SPDX-License-Identifier: CC0-1.0
// hkbHandIkModifier: EXE_RTTI STANDIN; the RTTI name of the vtable its constructor installs, declared as a partial view straight on hkbNode (intermediate bases not modelled)
// hkbHandIkModifier::FinishLoadedObject: GUESS(low); named for what the body does
// unk48, unk68, a_flag, a_object, a_finishing, flag: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkbNode.h"

// Declared again here: the merged view of this class keeps the array as unknown bytes, so its constructor does not empty it, and has no FinishLoadedObject.
class hkbHandIkModifier : public hkbNode
{
public:
    // Used on an object that was loaded from a file: only the array, which is not saved, is emptied.
    hkbHandIkModifier(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xadeae0

    std::uint8_t unk48[0x20];  // 48
    hkHeapArray<void> unk68;    // 68
};
static_assert(offsetof(hkbHandIkModifier, unk68) == 0x68, "hkbHandIkModifier::unk68 offset");
static_assert(sizeof(hkbHandIkModifier) == 0x78, "hkbHandIkModifier size");
