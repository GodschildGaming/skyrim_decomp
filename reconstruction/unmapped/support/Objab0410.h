// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xab03f0 (unmapped/support/Objab03f0); only the names differ.
// SPDX-License-Identifier: CC0-1.0
// Objab0410, Objab0410::Functionab0410, Elementab0410 and its members, data, a_index: GUESS(low) STANDIN; the owner is unknown; only the size of an element is known from the code
#pragma once

#include <cstdint>

struct Elementab0410
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Elementab0410) == 0x10, "Elementab0410 size");

class Objab0410
{
public:
    Elementab0410* Functionab0410(std::int32_t a_index);  // compared: 0xab0410

    Elementab0410* data;  // 00
};
