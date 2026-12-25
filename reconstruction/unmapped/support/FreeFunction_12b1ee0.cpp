// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12b1ee0 Function12b1ee0
// Adapted bodies: none
#include "FreeFunction_12b1ee0.h"

// Dispatch to the default handler for sentinel key -1, or to the table lookup otherwise.
void* Function12b1ee0(std::uint64_t a_key, void* a_out)
{
    if (a_key == static_cast<std::uint64_t>(-1)) {
        return FnDefault12b1ee0(g_default12b1ee0);
    }
    return FnLookup12b1ee0(g_table12b1ee0, a_key, a_out);
}
