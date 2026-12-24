// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xab03f0 (unmapped/support/Objab03f0); the element size differs.
// SPDX-License-Identifier: CC0-1.0
// Objab0450, Objab0450::Functionab0450, Elementab0450 and its members, data, a_index: GUESS(low) STANDIN; the owner is unknown; only the size of an element is known from the code
#pragma once

#include <cstdint>

struct Elementab0450
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
static_assert(sizeof(Elementab0450) == 0x40, "Elementab0450 size");

class Objab0450
{
public:
    Elementab0450* Functionab0450(std::int32_t a_index);  // compared: 0xab0450

    Elementab0450* data;  // 00
};
