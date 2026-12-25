// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond48340, Objd48340, header08, alt10, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objd48340
{
    std::uint8_t unk00[0x8];
    std::int8_t header08;
    std::uint8_t primaryByte09;
    std::uint8_t primaryByte0A;
    std::uint8_t unk0B[0x6];
    std::uint8_t altByte11;
    std::uint8_t altByte12;
};

static_assert(offsetof(Objd48340, header08) == 0x8, "header08 offset");
static_assert(offsetof(Objd48340, primaryByte09) == 0x9, "primaryByte09 offset");
static_assert(offsetof(Objd48340, primaryByte0A) == 0xA, "primaryByte0A offset");
static_assert(offsetof(Objd48340, altByte11) == 0x11, "altByte11 offset");
static_assert(offsetof(Objd48340, altByte12) == 0x12, "altByte12 offset");

std::uint16_t Functiond48340(const Objd48340* a_obj);  // compared: 0xd48340
