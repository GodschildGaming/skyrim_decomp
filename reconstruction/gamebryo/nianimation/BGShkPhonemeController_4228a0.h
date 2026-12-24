// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkNonTransformController, BShkFloatController, BGShkPhonemeController: EXE_RTTI; named by the type descriptors of the creator and of the class's virtual table
// refCount, unk10, unk18, unk21, a_size: GUESS(low); unk10 and unk18 are typed as the merged unit gamebryo/nianimation/BGShkPhonemeController_422790.h types them
// BSFixedString, NiPointer, NiRefObject: from bscore/BSFixedString.h and gamebryo/nimain/NiPointer.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bscore/BSFixedString.h"
#include "bssystem/BSTDerivedCreator.h"
#include "gamebryo/nimain/NiPointer.h"

class BShkNonTransformController
{
public:
    // Starts with an empty pointer and a clear value, which is presumably a reference count.
    BShkNonTransformController() : refCount(0) {}
    virtual ~BShkNonTransformController();  // 00

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint32_t          refCount;  // 08
    NiPointer<NiRefObject> unk10;     // 10
};
static_assert(offsetof(BShkNonTransformController, refCount) == 0x08, "refCount offset");
static_assert(offsetof(BShkNonTransformController, unk10) == 0x10, "unk10 offset");
static_assert(sizeof(BShkNonTransformController) == 0x18, "BShkNonTransformController size");

// Adds nothing to the base.
class BShkFloatController : public BShkNonTransformController
{
};

class BGShkPhonemeController : public BShkFloatController
{
public:
    // Starts with an empty name and the value 6; the byte before it is left unset.
    BGShkPhonemeController() : unk21(6) {}

    BSFixedString unk18;  // 18
    std::uint8_t  unk20;  // 20
    std::uint8_t  unk21;  // 21
};
static_assert(offsetof(BGShkPhonemeController, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(BGShkPhonemeController, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(BGShkPhonemeController, unk21) == 0x21, "unk21 offset");
static_assert(sizeof(BGShkPhonemeController) == 0x28, "the allocation size the creator requests");
