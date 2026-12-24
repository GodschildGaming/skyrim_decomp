// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0xade550, same change.
// SPDX-License-Identifier: CC0-1.0
// hkbBlendingTransitionEffect: EXE_RTTI STANDIN; the RTTI name of the vtable its constructor installs, declared as a partial view straight on hkbNode (intermediate bases not modelled)
// hkbBlendingTransitionEffect::FinishLoadedObject: GUESS(low); named for what the body does
// unk48, unk70, unk80, a_flag, a_object, a_finishing, flag: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkbNode.h"

// Declared again here: the merged views of this class have no constructor for a loaded object and no FinishLoadedObject.
class hkbBlendingTransitionEffect : public hkbNode
{
public:
    // Used on an object that was loaded from a file: only the array, which is not saved, is emptied.
    hkbBlendingTransitionEffect(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xadfb30

    std::uint8_t unk48[0x28];  // 48
    hkHeapArray<void> unk70;    // 70
    std::uint8_t unk80[0x10];  // 80
};
static_assert(offsetof(hkbBlendingTransitionEffect, unk70) == 0x70, "hkbBlendingTransitionEffect::unk70 offset");
static_assert(sizeof(hkbBlendingTransitionEffect) == 0x90, "hkbBlendingTransitionEffect size");
