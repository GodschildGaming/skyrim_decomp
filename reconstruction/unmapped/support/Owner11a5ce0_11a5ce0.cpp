// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x11a5ce0 Owner11a5ce0::Insert
// Adapted bodies: none.
// CI hash: 0x11a5ce0 ?Insert@Owner11a5ce0@@QEAAXPEAURegion_11a5ce0@@@Z
#include "Owner11a5ce0_11a5ce0.h"

// Counts at or above this are recorded in the larger form; smaller counts are recorded as they are.
static const std::uint64_t kSmallLimit = 0x41;

// guess: clears the first and the last-unit bits of a region's bitmap, writes the unit count into the block's
// header and trailer (below the limit as it is; otherwise the limit, with the full count stored as well), and hands the block to the callee.
void Owner11a5ce0::Insert(Region_11a5ce0* a_region)
{
    std::uint64_t units = a_region->unk30 >> shift;
    a_region->freeBits[0] &= ~1u;
    std::uint64_t last = units - 1;
    a_region->freeBits[last >> 5] &= ~(1u << (last & 31));
    UnitRun_11a5ce0* chunk = a_region->unk38;
    // RULE-EXCEPTION: R4, the count is also kept in tags at the end of the block, whose place depends on the block's
    // size, so no struct declares them and they are reached through the block's bytes.
    std::uint8_t* bytes = reinterpret_cast<std::uint8_t*>(chunk);
    std::uint64_t end = units << shift;
    if (units < kSmallLimit) {
        *reinterpret_cast<std::uint32_t*>(bytes + end - 4) = static_cast<std::uint32_t>(units);
        chunk->count = static_cast<std::uint32_t>(units);
        chunk->region = a_region;
    } else {
        *reinterpret_cast<std::uint32_t*>(bytes + end - 4) = static_cast<std::uint32_t>(kSmallLimit);
        chunk->count = static_cast<std::uint32_t>(kSmallLimit);
        *reinterpret_cast<std::uint64_t*>(bytes + end - 0x10) = units;
        chunk->bigCount = units;
        chunk->region = a_region;
    }
    Callee_11920a0(&unk10, chunk);
}
