// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Listc66f00, Insertc66f00, Hostc66f00, Addc66f00, unk00, list: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

struct Listc66f00
{
    void Insertc66f00(const __m128& a_value, std::int32_t a_index);

    void* unk00;  // 00
};

struct Hostc66f00
{
    std::uint8_t unk00[0x10];  // 00
    Listc66f00 list;           // 10

    void Addc66f00(const float* a_value);
};
