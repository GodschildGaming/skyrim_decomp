// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xb4f5d0 (unmapped/support/Objb4f5d0); the class and the offset are read from this function.
// SPDX-License-Identifier: CC0-1.0
// Objb57f60, Functionb57f60, unk00, unk20, a_value: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Objb57f60
{
public:
    void Functionb57f60(const __m128& a_value);  // compared: 0xb57f60

    std::uint8_t unk00[0x20];  // 00; not used here
    __m128 unk20;  // 20
};
static_assert(offsetof(Objb57f60, unk20) == 0x20, "vector offset");
