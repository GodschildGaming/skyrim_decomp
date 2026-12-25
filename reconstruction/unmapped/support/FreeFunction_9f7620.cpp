// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9f7620 Function9f7620
// Adapted bodies: none
#include "FreeFunction_9f7620.h"

// Replace ptr20 with *a_src when different, retaining the new pointer if non-null and releasing the previous one.
void Function9f7620(Owner9f7620* a_owner, void* const* a_src)
{
    void* next = *a_src;
    void* prev = a_owner->ptr20;
    if (next != prev) {
        if (next != nullptr) {
            FnIncRef9f7620(next);
        }
        a_owner->ptr20 = next;
        FnDecRef9f7620(prev);
    }
}
