// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1079720, Target1079720, kind, posX, posY: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target1079720 {
    std::uint8_t unk00[0x10];
    std::uint8_t kind;
    std::uint8_t unk11[0x07];
    float posX;
    float posY;
};
static_assert(offsetof(Target1079720, kind) == 0x10, "offset");
static_assert(offsetof(Target1079720, posX) == 0x18, "offset");
static_assert(offsetof(Target1079720, posY) == 0x1C, "offset");

void Function1079720(void* unused, Target1079720* target, float posY, float posX);  // compared: 0x1079720
