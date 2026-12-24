// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x1135e90.
// SPDX-License-Identifier: CC0-1.0
// Objab0430, Objab0430::Functionab0430, Elementab0430, data, unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstdint>

// guess: the contents are unknown; only the size follows from the function.
struct Elementab0430
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(Elementab0430) == 0x30, "Elementab0430 size");

class Objab0430
{
public:
    Elementab0430& Functionab0430(std::int32_t a_index);

    Elementab0430* data;  // 00
};
