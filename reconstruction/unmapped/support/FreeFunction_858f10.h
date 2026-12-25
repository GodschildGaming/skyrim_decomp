// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function858f10, State858f10, firstPtr, firstCount, secondPtr, secondCount, thirdCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State858f10 {
    std::uint8_t unk00[0x18];
    void* firstPtr;
    std::uint8_t unk20[0x08];
    std::uint32_t firstCount;
    std::uint8_t unk2C[0x04];
    void* secondPtr;
    std::uint8_t unk38[0x08];
    std::uint32_t secondCount;
    std::uint8_t unk44[0x24];
    std::uint32_t thirdCount;
};
static_assert(offsetof(State858f10, firstPtr) == 0x18, "offset");
static_assert(offsetof(State858f10, firstCount) == 0x28, "offset");
static_assert(offsetof(State858f10, secondPtr) == 0x30, "offset");
static_assert(offsetof(State858f10, secondCount) == 0x40, "offset");
static_assert(offsetof(State858f10, thirdCount) == 0x68, "offset");

void Function858f10(State858f10* state);  // compared: 0x858f10
