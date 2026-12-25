// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond50b40, Objd50b40, q18, d20, d24, d28, flags2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objd50b40
{
    std::uint8_t unk00[0x18];
    std::uint64_t q18;
    std::uint32_t d20;
    std::uint32_t d24;
    std::uint32_t d28;
    std::uint8_t flags2C;
};
static_assert(offsetof(Objd50b40, q18) == 0x18, "Objd50b40::q18 offset");
static_assert(offsetof(Objd50b40, d20) == 0x20, "Objd50b40::d20 offset");
static_assert(offsetof(Objd50b40, d24) == 0x24, "Objd50b40::d24 offset");
static_assert(offsetof(Objd50b40, d28) == 0x28, "Objd50b40::d28 offset");
static_assert(offsetof(Objd50b40, flags2C) == 0x2C, "Objd50b40::flags2C offset");

void Functiond50b40(Objd50b40* a_obj);
