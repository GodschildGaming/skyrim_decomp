// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function222780, RefObj_222780: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj_222780 {
    std::uint8_t unk00[0x0c];
// volatile: required by _InterlockedIncrement and _InterlockedDecrement parameter type.
    volatile long refcount0c;
};
static_assert(offsetof(RefObj_222780, refcount0c) == 0x0c, "RefObj_222780::refcount0c offset");

void Function222780(RefObj_222780* a_obj, std::int16_t a_delta);
