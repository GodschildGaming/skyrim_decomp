// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb388b0 Functionb388b0
// CI hash: 0xb388b0 ?Functionb388b0@@YAGGIG@Z
// Adapted bodies: none
// Functionb388b0: GUESS(low) STANDIN
#include "FreeFunction_b388b0.h"

// Inserts a 5-bit value into a 16-bit bitfield at 5 * index
std::uint16_t Functionb388b0(std::uint16_t a_bits, std::uint32_t a_index, std::uint16_t a_value)
{
    std::uint32_t shift = a_index * 5u;
    return static_cast<std::uint16_t>((a_bits & static_cast<std::uint16_t>(~(0x1fu << shift))) | static_cast<std::uint16_t>(a_value << shift));
}
