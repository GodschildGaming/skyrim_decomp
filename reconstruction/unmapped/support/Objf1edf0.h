// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf1edf0, Functionf1edf0, unk00, unk10: GUESS(low) STANDIN; the owner class is not identified
// Its neighbours 0xf1edd0 and 0xf1ede0, NiAccumulator::StartAccumulating and FinishAccumulating, set and clear the field at 10; whether this function belongs to that class is not shown.
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objf1edf0
{
public:
    bool Functionf1edf0() const;

    std::uint8_t unk00[0x10];  // 00
    void*        unk10;        // 10
};
