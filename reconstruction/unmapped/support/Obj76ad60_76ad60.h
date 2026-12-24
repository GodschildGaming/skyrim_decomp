// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Obj76ad60, Obj76ad60::Function76ad60, Obj76ad60::unk00, Obj76ad60::unk14, Obj76ad60::unk18, Obj76ad60::unk1C, gUint3275610, kHalfPi: GUESS(low) STANDIN; the owner is not identified, only the reads and writes the function makes
#pragma once

#include <cstdint>

// A running count; the function reads it as the current time.
extern std::uint32_t gUint3275610;

// A partial view of the unidentified owner of a one-shot fade: a length, a start and a done flag.
class Obj76ad60
{
public:
    float Function76ad60();  // compared: 0x76ad60

    std::uint8_t unk00[0x14];  // 00
    float unk14;               // 14
    float unk18;               // 18
    bool unk1C;                // 1C
};
