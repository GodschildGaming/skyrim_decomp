// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionded420, Objded420, bits665, a_obj, a_bitIndex: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objded420
{
    std::uint8_t unk00[0x665];
    std::uint8_t bits665[29];
};

static_assert(offsetof(Objded420, bits665) == 0x665, "bits665 offset");

bool Functionded420(const Objded420* a_obj, std::int32_t a_bitIndex);  // compared: 0xded420
