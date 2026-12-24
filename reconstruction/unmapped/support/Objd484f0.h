// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd484f0, Objd484f0::Functiond484f0, Objd484f0::unk00, Objd484f0::unk01: GUESS(low) STANDIN; original owner is unknown; the record is packed
#pragma once

#include <cstddef>
#include <cstdint>

#pragma pack(push, 1)
class Objd484f0
{
public:
    // Returns the pointer stored after the leading byte.
    void* Functiond484f0() const;

    std::uint8_t unk00;  // 00
    void* unk01;  // 01
};
#pragma pack(pop)
static_assert(offsetof(Objd484f0, unk01) == 0x1, "Objd484f0::unk01 offset");
