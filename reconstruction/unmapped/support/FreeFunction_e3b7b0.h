// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione3b7b0, Obje3b7b0, q20, b28, q38, q40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obje3b7b0
{
    std::uint8_t unk00[0x20];
    std::uint64_t q20;
    std::uint8_t b28[0x10];
    std::uint64_t q38;
    std::uint64_t q40;
};
static_assert(offsetof(Obje3b7b0, q20) == 0x20, "Obje3b7b0::q20 offset");
static_assert(offsetof(Obje3b7b0, b28) == 0x28, "Obje3b7b0::b28 offset");
static_assert(offsetof(Obje3b7b0, q38) == 0x38, "Obje3b7b0::q38 offset");
static_assert(offsetof(Obje3b7b0, q40) == 0x40, "Obje3b7b0::q40 offset");

Obje3b7b0* Functione3b7b0(Obje3b7b0* a_dst, const Obje3b7b0* a_src);
