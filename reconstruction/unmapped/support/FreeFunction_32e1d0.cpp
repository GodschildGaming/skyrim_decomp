// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x32e1d0 Function32e1d0
// Adapted bodies: none.
#include "FreeFunction_32e1d0.h"

// Stores a_index into *a_out and forwards g_table32e1d0[a_index] with g_ctx32e1d0 to Helper1B5300.
void Function32e1d0(std::int32_t* a_out, std::int32_t a_index)
{
    *a_out = a_index;
    Helper1B5300(&g_ctx32e1d0, g_table32e1d0[a_index]);
}
