// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// List925440, Value925440, Params925440: GUESS(low) STANDIN
// Function925f70, a_index, Function928b60, unk000, unk110, unk114, unk150, unk154, unk00, unk10, unk18, unk20, unk28, unk30, Function9920a0, a_sound, Function925440, a_params, list, index: GUESS(low)
#pragma once

#include <cstdint>

class List925440
{
public:
    void Function925f70(int a_index);
    void Function928b60();

    std::uint8_t unk000[0x110];  // 000
    std::uint32_t unk110;        // 110
    std::uint8_t unk114[0x3C];   // 114
    std::uint32_t unk150;        // 150
    int unk154;                  // 154
};

struct Value925440
{
    std::uint8_t unk00[0x10];  // 00
    double unk10;              // 10
};

struct Params925440
{
    std::uint8_t unk00[0x18];  // 00
    List925440* unk18;         // 18
    std::uint64_t unk20;       // 20
    const Value925440* unk28;  // 28
    std::uint32_t unk30;       // 30
};

void Function9920a0(const char* a_sound);

void Function925440(const Params925440& a_params);
