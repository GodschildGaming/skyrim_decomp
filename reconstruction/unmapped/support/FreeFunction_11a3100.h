// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a3100, Obj11a3100, flags08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj11a3100
{
    std::uint8_t unk00[0x08];
    std::uint32_t flags08;
};
static_assert(offsetof(Obj11a3100, flags08) == 0x08, "Obj11a3100::flags08 offset");

void Function11a3100(const void* a_ctx, Obj11a3100* a_obj, std::uint32_t a_mask);
