// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf62e0 Functionf62e0
// Adapted bodies: none.
#include "FreeFunction_f62e0.h"

// Clear the global storage and header before registering cleanup.
void Functionf62e0()
{
    std::memset(g_storage_f62e0, 0, sizeof(g_storage_f62e0));
// Reset all header fields together.
    g_header_f62e0 = _mm_setzero_si128();
    Register_f62e0(Cleanup_f62e0);
}
