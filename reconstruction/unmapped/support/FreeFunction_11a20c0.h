// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a20c0, Obj11a20c0, flags08, val80, val84, state88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj11a20c0
{
    std::uint8_t unk00[0x08];
    std::uint32_t flags08;
    std::uint8_t unk0C[0x74];
    std::uint32_t val80;
    std::uint32_t val84;
    std::uint8_t state88;
};
static_assert(offsetof(Obj11a20c0, flags08) == 0x08, "Obj11a20c0::flags08 offset");
static_assert(offsetof(Obj11a20c0, val80) == 0x80, "Obj11a20c0::val80 offset");
static_assert(offsetof(Obj11a20c0, val84) == 0x84, "Obj11a20c0::val84 offset");
static_assert(offsetof(Obj11a20c0, state88) == 0x88, "Obj11a20c0::state88 offset");

std::uint32_t Function11a20c0(const void* a_ctx, const Obj11a20c0* a_obj);
