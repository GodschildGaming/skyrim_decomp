// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione52070, Buffere52070, Streame52070, datae52070, prefix, buffer, length, stream: GUESS(low)
#pragma once

#include <cstdint>

struct Buffere52070;
extern "C" std::uintptr_t datae52070(std::uint8_t* stream);

struct Streame52070 {
    std::uint8_t prefix[0x28];
    Buffere52070* buffer;
};

struct Buffere52070 {
    std::uint8_t prefix[0x28];
    std::uint8_t stream[0x38];
    std::uintptr_t length;
};

std::uintptr_t Functione52070(Streame52070* owner, std::uintptr_t position);
