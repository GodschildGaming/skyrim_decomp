// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156e610 Function156e610
// Adapted bodies: none.
#include "FreeFunction_156e610.h"

#include <intrin.h>

// Atomically increments the 64-bit count at a_slot->ptr00 - 0x10 when ptr00 is non-null.
// NOTE: original function does not check a_slot for null or bound the header before ptr00.
void Function156e610(const RefSlot_156e610* a_slot)
{
    std::uint8_t* const ptr = a_slot->ptr00;
    if (ptr != nullptr) {
        // volatile: required by _InterlockedIncrement64 parameter type.
        _InterlockedIncrement64(reinterpret_cast<volatile long long*>(ptr - 0x10));
    }
}
