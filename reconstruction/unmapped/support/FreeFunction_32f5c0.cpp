// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x32f5c0 Function32f5c0
// Adapted bodies: none
#include "FreeFunction_32f5c0.h"

// Appends a_value to items04 at count100 and increments count100.
// NOTE: assumes a_stack is non-null and count100 is within bounds.
void Function32f5c0(Stack32f5c0* a_stack, std::uint32_t a_value)
{
    const std::int32_t idx = a_stack->count100;
    a_stack->count100 = idx + 1;
    a_stack->items04[idx] = a_value;
}
