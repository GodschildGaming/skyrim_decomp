// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function55ebb0, Stack55ebb0, data00, size0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Stack55ebb0
{
    std::uint8_t* data00;
    std::uint8_t unk08[0x04];
    std::uint32_t size0C;
};
static_assert(offsetof(Stack55ebb0, data00) == 0x00, "Stack55ebb0::data00 offset");
static_assert(offsetof(Stack55ebb0, size0C) == 0x0C, "Stack55ebb0::size0C offset");

void Function55ebb0(Stack55ebb0* a_stack, std::uint8_t* a_out);
