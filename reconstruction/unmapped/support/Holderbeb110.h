// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through bscore/BSTArray.h).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged 0x3de840 (unmapped/support/Obj3de840).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x3de840 (unmapped/support/Obj3de840.cpp).
// Holderbeb110, unk00, array, references, RefArraybeb110, unk08, unk10: GUESS(low) STANDIN; the owner is not known
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

// An array of counted references with its destructor out of line. The merged bscore/BSTArray_71bff0.h compares that
// destructor, but declares its own BSTArray and cannot be included beside bscore/BSTArray.h.
class RefArraybeb110
{
public:
    ~RefArraybeb110();  // callee at 0x71bff0, declared only

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

class Holderbeb110
{
public:
    // Releases the references, then frees the first array.
    ~Holderbeb110();  // compared: 0xbeb110

    std::uint64_t   unk00;       // 00
    BSTArray<void*> array;       // 08
    RefArraybeb110  references;  // 20
};
static_assert(offsetof(Holderbeb110, array) == 0x8, "array offset");
static_assert(offsetof(Holderbeb110, references) == 0x20, "references offset");
