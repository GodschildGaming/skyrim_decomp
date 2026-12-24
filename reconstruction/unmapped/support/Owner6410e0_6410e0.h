// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner6410e0, Function6410e0, Callee148380, kElementSize6410e0, items, a_count, a_element, a_index: GUESS(low) STANDIN; only what the code uses is declared, the element class is not identified
// element, i: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>

// The distance between two consecutive elements; the element class itself is not known, only passed on.
constexpr std::size_t kElementSize6410e0 = 0x28;

// Called but not reconstructed here (0x148380).
void Callee148380(void* a_element);

class Owner6410e0
{
public:
    // Calls the helper on a run of consecutive elements, starting at the given index.
    void Function6410e0(std::uint32_t a_index, std::uint32_t a_count);

    std::uint8_t* items;  // 00
};
