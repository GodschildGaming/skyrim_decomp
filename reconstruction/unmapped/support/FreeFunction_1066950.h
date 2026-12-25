// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1066950, Entry_1066950, Helper_10668a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_1066950
{
    std::uint8_t unk00[0x20];
    std::int8_t offset20;
    std::uint8_t unk21[0x07];
    std::uint8_t kind28;
};
static_assert(offsetof(Entry_1066950, offset20) == 0x20, "Entry_1066950::offset20 offset");
static_assert(offsetof(Entry_1066950, kind28) == 0x28, "Entry_1066950::kind28 offset");

void* Helper_10668a0(void* a_ctx, const void* a_target);
void* Function1066950(void* a_ctx, const Entry_1066950* a_entry);  // compared: 0x1066950
