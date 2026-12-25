// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x32f550 Function32f550
// Adapted bodies: none
#include "FreeFunction_32f550.h"

// Pops the top 16-byte item into a_out, decrements top200, and returns a_out.
Item32f550* Function32f550(Stack32f550* a_stack, Item32f550* a_out)
{
    const std::int32_t idx = a_stack->top200;
    const Item32f550 item = a_stack->items00[idx];
    a_stack->top200 = idx - 1;
    *a_out = item;
    return a_out;
}
