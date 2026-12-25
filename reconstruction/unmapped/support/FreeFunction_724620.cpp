// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x724620 Function724620
// Adapted bodies: none.
#include "FreeFunction_724620.h"

// Clears bits set in a_mask from sub08->flags311 when sub08 is non-null.
void Function724620(const Obj724620* a_obj, std::uint8_t a_mask)
{
    // NOTE: original function does not check a_obj for null before reading sub08.
    Sub724620* sub = a_obj->sub08;
    if (sub != nullptr) {
        sub->flags311 &= static_cast<std::uint8_t>(~a_mask);
    }
}
