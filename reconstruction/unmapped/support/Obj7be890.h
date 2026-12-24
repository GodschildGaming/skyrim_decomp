// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7be890, Obj7be890::Function7be890, Obj7be890::unk00, Obj7be890::type, a_character, kTypeFirst, kTypeSecond, kStateFirst, kStateSecond: GUESS(low)
// Character, Function68cbc0: from reconstruction/skyrim_shared/actors/Character_68cbc0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/Character_68cbc0.h"

constexpr std::int32_t kTypeFirst = 0;    // a type that depends on the character
constexpr std::int32_t kTypeSecond = 5;   // the other such type
constexpr std::int32_t kStateFirst = 12;  // a process state that refuses
constexpr std::int32_t kStateSecond = 13; // the other such state

// A partial view of the class that owns the function.
class Obj7be890
{
public:
    bool Function7be890(Character* a_character) const;  // compared: 0x7be890

    std::uint8_t unk00[0x0C];  // 00
    std::int32_t type;         // 0C
};
static_assert(offsetof(Obj7be890, type) == 0x0C, "Obj7be890::type offset");
