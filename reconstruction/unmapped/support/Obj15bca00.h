// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15bca00: STANDIN GUESS(low); an object with two stored values and a flag that picks one; the class is not identified
// Obj15c55d0: STANDIN GUESS(low); the owner class is not identified
// Function15bca00, Function15c55d0, Callee15c1930, a_code, a_target: GUESS(low); placeholder names
// unk00, unkC8, unkCC, unkD0, unkD4, unkE8, target68, unk70, unk93, unk94: GUESS(low); members whose meaning is unknown
#pragma once

#include <cstddef>
#include <cstdint>

void Callee15c1930(std::uint32_t a_code, void* a_target);  // callee at 0x15c1930, declared only

class Obj15bca00
{
public:
    // Returns the second stored value when the flag is set, otherwise the first.
    std::uint32_t Function15bca00() const;

    std::uint8_t unk00[0xC8];  // 00
    std::uint32_t unkC8;       // C8
    std::uint32_t unkCC;       // CC
    std::uint32_t unkD0;       // D0
    std::uint8_t unkD4[0x14];  // D4
    bool unkE8;                // E8
};
static_assert(offsetof(Obj15bca00, unkC8) == 0xC8, "unkC8 offset");
static_assert(offsetof(Obj15bca00, unkD0) == 0xD0, "unkD0 offset");
static_assert(offsetof(Obj15bca00, unkE8) == 0xE8, "unkE8 offset");

// Obj15c5620 (merged) is probably the same object, but its target type ends before the members read here.
class Obj15c55d0
{
public:
    // Keeps the target's current value and passes the target on with a code that depends on its flag.
    void Function15c55d0();

    std::uint8_t unk00[0x68];  // 00
    Obj15bca00* target68;      // 68
    std::uint8_t unk70[0x23];  // 70
    bool unk93;                // 93
    std::uint32_t unk94;       // 94
};
static_assert(offsetof(Obj15c55d0, target68) == 0x68, "target68 offset");
static_assert(offsetof(Obj15c55d0, unk93) == 0x93, "unk93 offset");
static_assert(offsetof(Obj15c55d0, unk94) == 0x94, "unk94 offset");
