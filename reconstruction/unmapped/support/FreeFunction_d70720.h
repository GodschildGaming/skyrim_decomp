// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond70720, Objd70720, field00, flag08, field10, a_obj, a_first, a_third: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objd70720
{
    void* field00;
    std::uint8_t flag08;
    std::uint8_t unk09[0x7];
    void* field10;
};

static_assert(offsetof(Objd70720, field00) == 0x0, "field00 offset");
static_assert(offsetof(Objd70720, flag08) == 0x8, "flag08 offset");
static_assert(offsetof(Objd70720, field10) == 0x10, "field10 offset");

Objd70720* Functiond70720(Objd70720* a_obj, void* a_first, void* a_third);  // compared: 0xd70720
