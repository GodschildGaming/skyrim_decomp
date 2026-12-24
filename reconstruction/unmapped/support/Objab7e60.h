// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab7e60, Functionab7e60, Valueab7e60, a_value, unk00, unk18: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstdint>

// A one-byte value class, returned through memory because it has a constructor.
class Valueab7e60
{
public:
    Valueab7e60(std::uint8_t a_value) : unk00(a_value) {}

    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objab7e60
{
public:
    Valueab7e60 Functionab7e60() const;

    std::uint8_t unk00[0x18];  // 00
    Valueab7e60  unk18;        // 18
};
