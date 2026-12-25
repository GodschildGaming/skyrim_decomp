// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3b1860 Obj3b1860::Function3b1860
// CI hash: 0x3b1860 ?Function3b1860@Obj3b1860@@SAIG@Z
// 0x3b1870 Obj3b1860::Function3b1870
// CI hash: 0x3b1870 ?Function3b1870@Obj3b1860@@SAIG@Z
// 0x3b1880 Obj3b1860::Function3b1880
// CI hash: 0x3b1880 ?Function3b1880@Obj3b1860@@SAIG@Z
// Adapted bodies: none.
#include "Obj3b1860.h"

// Returns the three bits from bit 12 of a packed value.
std::uint32_t Obj3b1860::Function3b1860(std::uint16_t a_value)
{
    return (a_value >> 12) & 7;
}

// Returns the four bits from bit 8 of a packed value.
std::uint32_t Obj3b1860::Function3b1870(std::uint16_t a_value)
{
    return (a_value >> 8) & 0xF;
}

// Returns the low byte of a packed value.
std::uint32_t Obj3b1860::Function3b1880(std::uint16_t a_value)
{
    return a_value & 0xFF;
}
