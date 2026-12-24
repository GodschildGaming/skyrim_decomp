// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xb4f5d0 (unmapped/support/Objb4f5d0); the class and the offset are read from this function.
// SPDX-License-Identifier: CC0-1.0
// Objad9570, Functionad9570, unk00, unk120, a_value: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// guess: the function beside it at 0xad9560 returns the address of the same member.
class Objad9570
{
public:
    void Functionad9570(const __m128& a_value);  // compared: 0xad9570

    std::uint8_t unk00[0x120];  // 00; not used here
    __m128 unk120;  // 120
};
static_assert(offsetof(Objad9570, unk120) == 0x120, "vector offset");
