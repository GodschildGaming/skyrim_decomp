// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5d65d0 Function5d65d0
// Adapted bodies: none
#include "FreeFunction_5d65d0.h"

// When item00 is non-null and kind1A is not 0x29, look up *keyPtr08 (or null) and reset the match if found; always return 1.
std::uint32_t Function5d65d0(void* a_unused, const Arg5d65d0* a_arg)
{
    (void)a_unused;
    Item5d65d0* item = a_arg->item00;
    if (item != nullptr && item->kind1A != 0x29U) {
        void* key = a_arg->keyPtr08 != nullptr ? *a_arg->keyPtr08 : nullptr;
        void* found = FnFind5d65d0(item, key);
        if (found != nullptr) {
            FnReset5d65d0(found, 0U);
        }
    }
    return 1U;
}
