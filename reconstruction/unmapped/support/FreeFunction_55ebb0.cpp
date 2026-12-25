// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x55ebb0 Function55ebb0
// Adapted bodies: none
#include "FreeFunction_55ebb0.h"

#include <cstring>

// Pops a 16-byte entry from the end of a_stack into a_out and decrements size0C by 16.
void Function55ebb0(Stack55ebb0* a_stack, std::uint8_t* a_out)
{
    // NOTE: original binary does not check that size0C is at least 16 before subtracting.
    const std::uint32_t offset = a_stack->size0C - 16u;
    std::memcpy(a_out, a_stack->data00 + offset, 16u);
    a_stack->size0C -= 16u;
}
