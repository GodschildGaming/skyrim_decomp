// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xb4f5d0 (unmapped/support/Objb4f5d0); the class and the offset are read from this function.
// SPDX-License-Identifier: CC0-1.0
// Objc561c0, Functionc561c0, unk00, unk30, a_value: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Objc561c0
{
public:
    void Functionc561c0(const __m128& a_value);  // compared: 0xc561c0

    std::uint8_t unk00[0x30];  // 00; not used here
    __m128 unk30;  // 30
};
static_assert(offsetof(Objc561c0, unk30) == 0x30, "vector offset");
