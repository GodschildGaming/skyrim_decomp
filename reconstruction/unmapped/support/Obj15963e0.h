// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15963e0, Obj15963e0::unk000, Obj15963e0::unk208, Tail15963e0, Tail15963e0::unk00, Tail15963e0::unk08, Tail15963e0::unk10, Tail15963e0::unk14: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct Tail15963e0
{
    Tail15963e0() : unk00(nullptr), unk08(nullptr), unk10(0), unk14(2) {}

    void* unk00;          // 00
    void* unk08;          // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(Tail15963e0) == 0x18, "Tail15963e0 size");

class Obj15963e0
{
public:
    // Starts empty; the tail sets its own defaults.
    Obj15963e0();

    std::uint32_t unk000;  // 000
    std::uint8_t unknown004[0x204];  // 004
    Tail15963e0 unk208;  // 208
};
static_assert(offsetof(Obj15963e0, unk208) == 0x208, "Obj15963e0::unk208 offset");
