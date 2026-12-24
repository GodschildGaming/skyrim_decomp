// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function120800, State_120800, first, second, width, height, third, fourth, scaleX, scaleY, offset, state: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct State_120800 {
    std::uint64_t first;
    std::uint64_t second;
    unsigned width;
    unsigned height;
    std::uint64_t third;
    std::uint64_t fourth;
    float scaleX;
    float scaleY;
    float offset;
};

State_120800* Function120800(State_120800* state);
