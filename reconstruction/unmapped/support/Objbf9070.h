// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xab6740 (unmapped/support/Objab6740); the class and the offsets of the two members differ.
// SPDX-License-Identifier: CC0-1.0
// Objbf9070, Innerbf9070, Functionbf9070, unk00, unk28, unk30: GUESS(low) STANDIN; the owner and the type behind its pointer are unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct Innerbf9070
{
    std::uint8_t unk00[0x30];  // 00
    std::uint32_t unk30;  // 30
};
static_assert(offsetof(Innerbf9070, unk30) == 0x30, "Innerbf9070::unk30 offset");

class Objbf9070
{
public:
    std::uint32_t Functionbf9070() const;  // compared: 0xbf9070

    std::uint8_t unk00[0x28];  // 00
    Innerbf9070* unk28;  // 28
};
static_assert(offsetof(Objbf9070, unk28) == 0x28, "Objbf9070::unk28 offset");
