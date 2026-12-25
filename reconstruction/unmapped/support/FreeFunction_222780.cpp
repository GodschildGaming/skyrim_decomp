// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x222780 Function222780
// Adapted bodies: none
#include "FreeFunction_222780.h"

#include <intrin.h>

// Adjusts the atomic reference count up or down by the signed magnitude of a_delta.
void Function222780(RefObj_222780* a_obj, std::int16_t a_delta)
{
    if (a_delta > 0) {
        std::int16_t remaining = a_delta;
        do {
            // Atomically increment the shared reference count.
            _InterlockedIncrement(&a_obj->refcount0c);
            --remaining;
        } while (remaining != 0);
    } else if (a_delta < 0) {
        std::int16_t remaining = static_cast<std::int16_t>(-a_delta);
        if (remaining != 0) {
            do {
                // Atomically decrement the shared reference count.
                _InterlockedDecrement(&a_obj->refcount0c);
                --remaining;
            } while (remaining != 0);
        }
    }
}
