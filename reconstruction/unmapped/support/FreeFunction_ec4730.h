// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0xc53b60 (unmapped/support/FreeFunction_c53b60, same change), whose inline ReverseBytes it uses; here the value is a member at offset 0x4.
// SPDX-License-Identifier: CC0-1.0
// Functionec4730, Recordec4730, unk04, a_record: GUESS(low); the owner class is not known
#pragma once

#include <cstddef>
#include <cstdint>

// The part of the object that is known.
struct Recordec4730
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(offsetof(Recordec4730, unk04) == 0x4, "Recordec4730::unk04 offset");

// Reverses the byte order of the record's four-byte value at offset 0x4, in place.
void Functionec4730(Recordec4730* a_record);  // compared: 0xec4730
