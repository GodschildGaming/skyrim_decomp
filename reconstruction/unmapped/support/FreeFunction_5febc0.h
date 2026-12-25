// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function5febc0, a_dest, a_size, a_first, a_firstLeft, a_second, a_secondLeft, fits, head, rest, Take, a_block, a_left: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Copies a_size bytes out of two source blocks, the first one first.
bool Function5febc0(void* a_dest, std::size_t a_size, const std::uint8_t** a_first, std::size_t* a_firstLeft,
    const std::uint8_t** a_second, std::size_t* a_secondLeft);  // compared: 0x5febc0
