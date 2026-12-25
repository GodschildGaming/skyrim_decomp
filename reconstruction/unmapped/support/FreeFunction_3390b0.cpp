// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3390b0 Function3390b0
// Adapted bodies: none
#include "FreeFunction_3390b0.h"

// Writes 0.0 when a_obj is non-null or g_default3390b0 when null, returning true.
bool Function3390b0(const void* a_obj, std::uint64_t a_unused1, std::uint64_t a_unused2, double* a_out)
{
    (void)a_unused1;
    (void)a_unused2;
    *a_out = (a_obj != nullptr) ? 0.0 : g_default3390b0;
    return true;
}
