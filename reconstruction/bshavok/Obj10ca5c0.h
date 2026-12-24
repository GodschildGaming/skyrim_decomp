// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10ca5c0, Function10ca5c0, unk00, unk50: GUESS(low) STANDIN; probably bhkQuadOrientationController itself, whose constructor copies the same value to the same offset
#pragma once

#include <cstdint>
#include "bhkQuadOrientationController.h"

// A partial view of the class that owns the function.
class Obj10ca5c0
{
public:
    void Function10ca5c0();

    std::uint8_t unk00[0x50];  // 00
    float        unk50[4];     // 50
};
