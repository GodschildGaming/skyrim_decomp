// Source exposure: mixed (CrashLogger PDB name; the pinned image listing).
// Code origin: adapted from the merged 0xc68470 (unmapped/support/TagfileReader_c68470.cpp); this one returns all 64 bits.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// hkIArchive, ReadArrayGeneric_cc05c0: declared and labelled in the included TagfileReader_c68470.h
// TagfileReader_c68680, ReadInt64, unk00, unk04, archive, byte, value, negative, shift: GUESS(low); a helper of the binary tagfile reader, its own name is not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "TagfileReader_c68470.h"

class TagfileReader_c68680
{
public:
    std::int64_t ReadInt64();  // compared: 0xc68680

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    hkIArchive archive;   // 08
};
static_assert(offsetof(TagfileReader_c68680, archive) == 0x8, "archive offset");
