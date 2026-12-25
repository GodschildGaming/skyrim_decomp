// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and the project's declarations through the included FixedVector1281c90.h).
// Code origin: adapted from the merged unmapped/support/FixedVector1281c90.h (0x1281c90), whose FixedVector1281c90::clear it instantiates; the element is written from the pinned image listing; stamped as a twin of 0x12743c0 (unmapped/support/FixedVector1281c90_12743c0), whose element template it uses.
// SPDX-License-Identifier: CC0-1.0
// Texts1274520, Text1274520: GUESS(low)
// HeapText12743c0: declared and labelled in the included FixedVector1281c90_12743c0.h
// FixedVector1281c90, HookAllocator1281c90: declared and labelled in the included FixedVector1281c90.h
#pragma once

#include <cstddef>

#include "FixedVector1281c90.h"
#include "FixedVector1281c90_12743c0.h"

// Element1264f50 in the merged Element1264f50.h is a partial view of the same element, without the length and the text.
using Text1274520 = HeapText12743c0<0x80>;
static_assert(offsetof(Text1274520, length) == 0x18, "Text1274520::length offset");
static_assert(sizeof(Text1274520) == 0xA0, "Text1274520 size");

// callee at 0x1264f50, declared only: destroys a range of texts
extern template void std::_Destroy_range<HookAllocator1281c90<Text1274520>>(
    Text1274520* a_first, Text1274520* a_last, HookAllocator1281c90<Text1274520>& a_allocator);

// Room for 4: the copy at 0x126cf30 has this list at 0x918 and its next member at 0xBB8.
using Texts1274520 = FixedVector1281c90<Text1274520, 4>;
static_assert(offsetof(Texts1274520, storage) == 0x20, "Texts1274520::storage offset");
static_assert(sizeof(Texts1274520) == 0x2A0, "Texts1274520 size");

// Instantiated in the matching .cpp.
extern template void Texts1274520::clear();
