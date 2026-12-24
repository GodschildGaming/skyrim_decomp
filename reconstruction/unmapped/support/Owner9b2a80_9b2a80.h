// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner9b2a80, Slot_9b2a80, Pair_9b2a80, Text_20bc9e0, Text_20bc9e4, Text_20bc9e8, Text_20bc9f0, Text_20bc9f4, unk00, unk0c, unk14, unk18, unk20, unk28, unk30, unk38, unk70, unkA8, unkE0, a, b: GUESS(low) STANDIN; only what the code touches is declared; the five texts are defined in the image and not in this repository
// a_name: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

extern const char Text_20bc9f4[];
extern const char Text_20bc9f0[];
extern const char Text_20bc9e8[];
extern const char Text_20bc9e4[];
extern const char Text_20bc9e0[];

// guess: two 32-bit counters.
struct Pair_9b2a80
{
    std::uint32_t a;
    std::uint32_t b;
};

// guess: one entry of the table: a name pointer plus counters and links that start empty.
struct Slot_9b2a80
{
    // guess: starts every counter and link empty and keeps the given name pointer.
    explicit Slot_9b2a80(const char* a_name) : unk18(a_name)
    {
        unk0c.a = 0;
        unk0c.b = 0;
        unk14 = 0;
        unk28 = 0;
        unk30 = 0;
    }

    std::uint32_t unk00[3];  // 00 (untouched gap)
    Pair_9b2a80   unk0c;     // 0C
    std::uint32_t unk14;     // 14
    const char*   unk18;     // 18
    std::uint64_t unk20;     // 20 (untouched gap)
    std::uint64_t unk28;     // 28
    std::uint64_t unk30;     // 30
};
static_assert(sizeof(Slot_9b2a80) == 0x38, "Slot_9b2a80 size");

class Owner9b2a80
{
public:
    // guess: sets up five entries, each with its own name and empty counters.
    Owner9b2a80();

    Slot_9b2a80 unk00;  // 00
    Slot_9b2a80 unk38;  // 38
    Slot_9b2a80 unk70;  // 70
    Slot_9b2a80 unkA8;  // A8
    Slot_9b2a80 unkE0;  // E0
};
static_assert(sizeof(Owner9b2a80) == 0x118, "Owner9b2a80 size");
