// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0xc53b60 (unmapped/support/FreeFunction_c53b60, same change), whose inline ReverseBytes it uses; here the value is a member at offset 0x8.
// SPDX-License-Identifier: CC0-1.0
// Functionec49a0, Recordec49a0, unk08, a_record: GUESS(low); the owner class is not known
#pragma once

#include <cstddef>
#include <cstdint>

// The part of the object that is known.
struct Recordec49a0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(offsetof(Recordec49a0, unk08) == 0x8, "Recordec49a0::unk08 offset");

// Reverses the byte order of the record's four-byte value at offset 0x8, in place.
void Functionec49a0(Recordec49a0* a_record);  // compared: 0xec49a0
