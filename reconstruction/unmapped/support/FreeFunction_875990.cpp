// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x875990 Function875990
// Adapted bodies: none
#include "FreeFunction_875990.h"

#include <cstring>

// Pop an 8-byte value from buffer00 at top0C - 8 into *a_out and decrement top0C by 8.
void Function875990(Stack875990* a_stack, std::uint64_t* a_out)
{
    std::memcpy(a_out, a_stack->buffer00 + (a_stack->top0C - 8U), sizeof(*a_out));
    a_stack->top0C -= 8U;
}
