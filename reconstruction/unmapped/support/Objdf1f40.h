// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x1253640 (reconstruction/unmapped/support/Obj1253640.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Objdf1f40, Objdf1f40::Functiondf1f40, Objdf1f40::unk00, Objdf1f40::target, Targetdf1f40, Targetdf1f40::unk00, Targetdf1f40::unk30, Targetdf1f40::unk34, Targetdf1f40::unk38, Targetdf1f40::unkE0: GUESS(low) STANDIN; the owner class and the target are not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Targetdf1f40
{
    std::uint8_t  unk00[0x30];  // 00
    std::uint32_t unk30;        // 30, read by the accessor at 0xdf1f60
    std::uint32_t unk34;        // 34, read by the accessor at 0xdf1f70
    std::uint8_t  unk38[0xA8];  // 38
    std::uint32_t unkE0;        // E0
};
static_assert(offsetof(Targetdf1f40, unkE0) == 0xE0, "Targetdf1f40::unkE0 offset");

// A partial view of the class that owns the function.
class Objdf1f40
{
public:
    std::uint32_t Functiondf1f40() const;  // compared: 0xdf1f40

    std::uint8_t  unk00[0x28];  // 00
    Targetdf1f40* target;       // 28
};
static_assert(offsetof(Objdf1f40, target) == 0x28, "Objdf1f40::target offset");
