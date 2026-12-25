// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entity3fcd50, Array3fcd50, Island3fcd50: GUESS(low) STANDIN
// unk160, unk000, unk00, unk08, unk60, Function3fd450, a_entity, a_value, Function3fcd50, a_unused, a_island, IsFixed, entities, count, i, entity: GUESS(low)
#pragma once

#include <cstdint>

struct Entity3fcd50
{
    bool IsFixed() const { return unk160 >= 4 && unk160 <= 5; }

    std::uint8_t unk000[0x160];  // 000
    std::uint8_t unk160;         // 160
};

struct Array3fcd50
{
    Entity3fcd50** unk00;  // 00
    int unk08;             // 08
};

struct Island3fcd50
{
    std::uint8_t unk00[0x60];  // 00
    Array3fcd50 unk60;         // 60
};

void Function3fd450(Entity3fcd50* a_entity, bool a_value);

void Function3fcd50(void* a_unused, const Island3fcd50* a_island);
