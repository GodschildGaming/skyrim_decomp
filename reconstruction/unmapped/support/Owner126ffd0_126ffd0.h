// Source exposure: mixed (the pinned image listing; the array template of the included bscore/BSTArray_3aa130.h, which draws on sibling game code, type information and community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; BSTArray and its Add are used as bscore/BSTArray_3aa130.h defines them.
// Owner126ffd0: GUESS(low) STANDIN; the type that the shared pointers point to is not known
// BSTArray, BSTArrayHeapAllocator, Add, a_arg: from bscore/BSTArray_3aa130.h, labelled there
#pragma once

#include <cstdint>
#include <memory>

#include "../../bscore/BSTArray_3aa130.h"

// The object that the elements of the array share. Only pointers to it are copied, so no member is declared.
class Owner126ffd0
{
};

// Appends a copy of the shared pointer and returns its index, or 0xFFFFFFFF when there is no room.
extern template std::uint32_t BSTArray<std::shared_ptr<Owner126ffd0>, BSTArrayHeapAllocator>::Add<const std::shared_ptr<Owner126ffd0>&>(  // compared: 0x126ffd0
    const std::shared_ptr<Owner126ffd0>& a_arg);
