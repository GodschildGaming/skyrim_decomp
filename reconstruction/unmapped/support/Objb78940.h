// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xab03f0 (unmapped/support/Objab03f0); the offset of the array differs.
// SPDX-License-Identifier: CC0-1.0
// Objb78940, Objb78940::Functionb78940, Elementb78940 and its members, unk00, data, a_index: GUESS(low) STANDIN; only the size of an element is known from the code; guess: the class is the one whose destructor is the neighbour 0xb787f0, which frees an array of 16-byte elements at 40
#pragma once

#include <cstddef>
#include <cstdint>

struct Elementb78940
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Elementb78940) == 0x10, "Elementb78940 size");

class Objb78940
{
public:
    Elementb78940* Functionb78940(std::int32_t a_index);  // compared: 0xb78940

    std::uint8_t unk00[0x40];  // 00
    Elementb78940* data;  // 40
};
static_assert(offsetof(Objb78940, data) == 0x40, "Objb78940::data offset");
