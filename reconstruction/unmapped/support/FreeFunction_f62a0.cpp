// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf62a0 Functionf62a0
// Adapted bodies: none.
#include "FreeFunction_f62a0.h"
#include <cstring>

// Clear the global data and header before registering cleanup.
int Functionf62a0()
{
    std::memset(g_data_f62a0, 0, sizeof(g_data_f62a0));
// Clear the entire aligned header together.
    g_header_f62a0 = _mm_setzero_si128();
    return registerCleanup_f62a0(cleanup_f62a0);
}
