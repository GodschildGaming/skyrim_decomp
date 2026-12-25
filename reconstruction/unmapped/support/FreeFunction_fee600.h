// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfee600, Objfee600, current30198, stack301A8, depth301D0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objfee600
{
    std::uint8_t unk00[0x30198];
    std::uint32_t current30198;
    std::uint8_t unk3019C[0x0C];
    std::uint32_t stack301A8[10];
    std::uint32_t depth301D0;
};
static_assert(offsetof(Objfee600, current30198) == 0x30198, "Objfee600::current30198 offset");
static_assert(offsetof(Objfee600, stack301A8) == 0x301A8, "Objfee600::stack301A8 offset");
static_assert(offsetof(Objfee600, depth301D0) == 0x301D0, "Objfee600::depth301D0 offset");

void Functionfee600(Objfee600* a_obj, std::uint32_t a_value);
