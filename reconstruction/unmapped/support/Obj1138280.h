// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1138280, Obj1138280::Function1138280, Obj1138280::unk00, Obj1138280::unk10, Obj1138280::unk18, Obj1138280::unk1A, Obj1138280::unk1C, Obj1138280::unk20, Obj1138280::unk28, Obj1138280::unk2A, a_value: GUESS(low) STANDIN; the owner is unknown, and the words the function does not use are guesses from the neighbouring setters 0x1138200 to 0x1138260
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of an object with two groups of one pointer-sized word and two short words.
class Obj1138280
{
public:
    void Function1138280(std::uint16_t a_value);  // compared: 0x1138280

    std::uint64_t unk00[2];  // 00
    std::uint64_t unk10;     // 10
    std::uint16_t unk18;     // 18
    std::uint16_t unk1A;     // 1A
    std::uint32_t unk1C;     // 1C
    std::uint64_t unk20;     // 20
    std::uint16_t unk28;     // 28
    std::uint16_t unk2A;     // 2A
};
static_assert(offsetof(Obj1138280, unk1A) == 0x1A, "Obj1138280::unk1A offset");
static_assert(offsetof(Obj1138280, unk2A) == 0x2A, "Obj1138280::unk2A offset");
