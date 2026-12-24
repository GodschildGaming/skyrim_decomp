// Source exposure: mixed (the pinned image listing; CrashLogger PDB names seen, none used here).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Rotationb75ee0, Setb75ee0, Framesb75ee0, unk00, first, second: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Rotationb75ee0
{
    void Setb75ee0(const void* a_source);

    std::uint8_t unk00[0x30];  // 00
};

struct Framesb75ee0
{
    std::uint8_t unk00[0x30];  // 00
    Rotationb75ee0 first;      // 30
    Rotationb75ee0 second;     // 60

    void Setb75ee0(const void* a_first, const void* a_second);
};
