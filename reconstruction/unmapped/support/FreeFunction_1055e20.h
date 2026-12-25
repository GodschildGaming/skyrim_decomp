// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1055e20, State1055e20, savedId, savedPtr, hasSaved, currentId, currentPtr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State1055e20 {
    std::uint32_t savedId;
    std::uint32_t unk04;
    void* savedPtr;
    std::uint8_t hasSaved;
    std::uint8_t unk11[0x1F];
    std::uint32_t currentId;
    std::uint32_t unk34;
    void* currentPtr;
};
static_assert(offsetof(State1055e20, savedId) == 0x00, "offset");
static_assert(offsetof(State1055e20, savedPtr) == 0x08, "offset");
static_assert(offsetof(State1055e20, hasSaved) == 0x10, "offset");
static_assert(offsetof(State1055e20, currentId) == 0x30, "offset");
static_assert(offsetof(State1055e20, currentPtr) == 0x38, "offset");

void Function1055e20(State1055e20* state);  // compared: 0x1055e20
