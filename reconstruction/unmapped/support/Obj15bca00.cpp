// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15bca00 Obj15bca00::Function15bca00
// 0x15c55d0 Obj15c55d0::Function15c55d0
// kCodeFlagClear, kCodeFlagSet: GUESS(low); the two codes the call can pass
// Adapted bodies: none.
#include "Obj15bca00.h"

// Picks one of the two stored values by the flag.
std::uint32_t Obj15bca00::Function15bca00() const
{
    return unkE8 ? unkD0 : unkC8;
}

// Stores the value the target currently picks, then hands the target and a code to the shared callee.
void Obj15c55d0::Function15c55d0()
{
    constexpr std::uint32_t kCodeFlagClear = 0x26;
    constexpr std::uint32_t kCodeFlagSet = 0x27;
    unk93 = true;
    unk94 = target68->Function15bca00();
    Callee15c1930(target68->unkE8 ? kCodeFlagSet : kCodeFlagClear, target68);
}
