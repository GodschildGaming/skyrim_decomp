// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156b6a0 Function156b6a0
// Adapted bodies: none.
#include "FreeFunction_156b6a0.h"

#include <intrin.h>

// Copies ptr00 from a_src to a_dst and atomically increments the 64-bit count at ptr00 - 0x10 if non-null.
// NOTE: original dereferences a_dst, a_src, and the header at ptr00 - 0x10 without bounds checks.
RefSlot_156b6a0* Function156b6a0(RefSlot_156b6a0* a_dst, const RefSlot_156b6a0* a_src)
{
    std::uint8_t* const ptr = a_src->ptr00;
    a_dst->ptr00 = ptr;
    if (ptr != nullptr) {
        // volatile: required by _InterlockedIncrement64 parameter type.
        _InterlockedIncrement64(reinterpret_cast<volatile long long*>(ptr - 0x10));
    }
    return a_dst;
}
