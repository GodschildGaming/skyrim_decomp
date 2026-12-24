// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xab6740 (unmapped/support/Objab6740); the class and the offsets of the two members differ.
// SPDX-License-Identifier: CC0-1.0
// Obj10f0f70, Inner10f0f70, Function10f0f70, unk00, unk10, unk1C0: GUESS(low) STANDIN; the owner and the type behind its pointer are unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner10f0f70
{
    std::uint8_t unk00[0x1C0];  // 00
    std::uint32_t unk1C0;  // 1C0
};
static_assert(offsetof(Inner10f0f70, unk1C0) == 0x1C0, "Inner10f0f70::unk1C0 offset");

class Obj10f0f70
{
public:
    std::uint32_t Function10f0f70() const;  // compared: 0x10f0f70

    std::uint8_t unk00[0x10];  // 00
    Inner10f0f70* unk10;  // 10
};
static_assert(offsetof(Obj10f0f70, unk10) == 0x10, "Obj10f0f70::unk10 offset");
