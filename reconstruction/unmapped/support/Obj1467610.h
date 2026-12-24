// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x1489c0 (skyrim_shared/magic/Unlock1489c0); the classes, the offsets and the mask differ, and the masked byte is returned instead of a truth value.
// SPDX-License-Identifier: CC0-1.0
// Obj1467610, Obj1467610::Function1467610, header, Header1467610, unk00, unk01: GUESS(low) STANDIN; the owner is unknown; guess: the header of a WebSocket frame, because the neighbouring function 0x1467620 reads a length of 7 bits here and takes 126 and 127 as marks for a longer length after it
#pragma once

#include <cstdint>

// The first two bytes of the data.
struct Header1467610
{
    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
};

class Obj1467610
{
public:
    std::uint8_t Function1467610() const;  // compared: 0x1467610

    const Header1467610* header;  // 00
};
