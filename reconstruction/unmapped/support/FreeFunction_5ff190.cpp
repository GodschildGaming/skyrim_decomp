// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5ff190 Function5ff190
// Adapted bodies: none.
#include "FreeFunction_5ff190.h"

#include <emmintrin.h>

// Reads one double from *a_srcPtr when at least 8 bytes remain in *a_remPtr, advancing both pointers.
bool Function5ff190(double* a_out, const double** a_srcPtr, std::size_t* a_remPtr)
{
    const bool ok = *a_remPtr >= sizeof(double);
    if (ok) {
        // Copy via scalar floating-point load and store intrinsics.
        _mm_store_sd(a_out, _mm_load_sd(*a_srcPtr));
        *a_remPtr -= sizeof(double);
        *a_srcPtr += 1;
    }
    return ok;
}
