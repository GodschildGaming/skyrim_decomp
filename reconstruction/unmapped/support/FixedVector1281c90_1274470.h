// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and the project's declarations through the included FixedVector1281c90.h).
// Code origin: adapted from the merged unmapped/support/FixedVector1281c90.h (0x1281c90), whose FixedVector1281c90::clear it instantiates; the element is written from the pinned image listing; stamped as a twin of 0x12743c0 (unmapped/support/FixedVector1281c90_12743c0), whose element template it uses.
// SPDX-License-Identifier: CC0-1.0
// Texts1274470, Text1274470: GUESS(low)
// HeapText12743c0: declared and labelled in the included FixedVector1281c90_12743c0.h
// FixedVector1281c90, HookAllocator1281c90: declared and labelled in the included FixedVector1281c90.h
#pragma once

#include <cstddef>

#include "FixedVector1281c90.h"
#include "FixedVector1281c90_12743c0.h"

// Element1264ee0 in the merged Element1264ee0.h is a partial view of the same element, without the length and the text.
using Text1274470 = HeapText12743c0<0x40>;
static_assert(offsetof(Text1274470, length) == 0x18, "Text1274470::length offset");
static_assert(sizeof(Text1274470) == 0x60, "Text1274470 size");

// callee at 0x1264ee0, declared only: destroys a range of texts
extern template void std::_Destroy_range<HookAllocator1281c90<Text1274470>>(
    Text1274470* a_first, Text1274470* a_last, HookAllocator1281c90<Text1274470>& a_allocator);

// guess: room for 3; the elements that 0x1477210 walks are 0x380 bytes long and end with this list at 0x240.
using Texts1274470 = FixedVector1281c90<Text1274470, 3>;
static_assert(offsetof(Texts1274470, storage) == 0x20, "Texts1274470::storage offset");
static_assert(sizeof(Texts1274470) == 0x140, "Texts1274470 size");

// Instantiated in the matching .cpp.
extern template void Texts1274470::clear();
