// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd51cf0, Objd51cf0::Functiond51cf0, Objd51cf0::unk00, Objd51cf0::unk01: GUESS(low) STANDIN; original owner is unknown; the record is packed
#pragma once

#include <cstddef>
#include <cstdint>

#pragma pack(push, 1)
class Objd51cf0
{
public:
    // Stores the pointer after the leading byte.
    void Functiond51cf0(void* value);

    std::uint8_t unk00;  // 00
    void* unk01;  // 01
};
#pragma pack(pop)
static_assert(offsetof(Objd51cf0, unk01) == 0x1, "Objd51cf0::unk01 offset");
