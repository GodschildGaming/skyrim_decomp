// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione50340, Parente50340, ForwardChilde50340, child: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Parente50340 {
    std::uint8_t unk00[0x180];
    void* child;
};
static_assert(offsetof(Parente50340, child) == 0x180, "offset");

void* ForwardChilde50340(void* child, void* fallback);
void* Functione50340(Parente50340* parent, void* fallback);  // compared: 0xe50340
