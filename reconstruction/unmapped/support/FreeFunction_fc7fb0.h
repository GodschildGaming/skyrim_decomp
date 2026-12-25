// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfc7fb0, Functioneb1120, Memberfc7fb0, Objfc7fb0, member38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Memberfc7fb0
{
    std::uint8_t unk00;
};

struct Objfc7fb0
{
    std::uint8_t unk00[0x38];
    Memberfc7fb0 member38;
};
static_assert(offsetof(Objfc7fb0, member38) == 0x38, "Objfc7fb0::member38 offset");

void Functioneb1120(Memberfc7fb0* a_member, const void* a_value);
void Functionfc7fb0(Objfc7fb0* a_obj, const void* a_value);
