// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x15f15a0 (reconstruction/unmapped/support/Obj15f15a0.cpp, same change); the field from this function's own listing, the class layout from a neighbouring function named in the header.
// SPDX-License-Identifier: CC0-1.0
// Obj16092b0, Function16092b0, unk00, unk60, unk64, unk68, unk70, unk78, unk90, unk94, unk98, a_value: GUESS(low) STANDIN; the fields the function does not use follow the neighbouring function 0x1609050, the owner may be UI_button2
#pragma once

#include <cstddef>
#include <cstdint>

class Obj16092b0
{
public:
    void Function16092b0(std::uint32_t a_value);  // compared: 0x16092b0

    std::uint8_t unk00[0x60];  // 00
    std::uint32_t unk60;       // 60
    std::uint32_t unk64;       // 64
    void* unk68;               // 68
    void* unk70;               // 70
    std::uint8_t unk78[0x18];  // 78
    std::uint32_t unk90;       // 90
    std::uint32_t unk94;       // 94
    std::uint32_t unk98;       // 98
};
static_assert(offsetof(Obj16092b0, unk64) == 0x64, "Obj16092b0::unk64 offset");
static_assert(offsetof(Obj16092b0, unk68) == 0x68, "Obj16092b0::unk68 offset");
static_assert(offsetof(Obj16092b0, unk90) == 0x90, "Obj16092b0::unk90 offset");
static_assert(offsetof(Obj16092b0, unk98) == 0x98, "Obj16092b0::unk98 offset");
