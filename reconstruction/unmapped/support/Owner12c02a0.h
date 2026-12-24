// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x24aee0 (skyrim_shared/forms/Owner24aee0); fields, callees and constants from this function's own listing.
// Owner12c02a0, Owner12c02a0::Function12c02a0, unk00, entries, unk10, count, a_index: GUESS(low) STANDIN; the owner class and the element type are not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Owner12c02a0
{
public:
    void* Function12c02a0(std::uint32_t a_index) const;

    std::uint64_t unk00;  // 00
    void** entries;       // 08
    std::uint64_t unk10;  // 10
    std::uint32_t count;  // 18
};
static_assert(offsetof(Owner12c02a0, count) == 0x18, "Owner12c02a0::count offset");
