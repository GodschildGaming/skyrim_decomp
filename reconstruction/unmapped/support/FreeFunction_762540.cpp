// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x762540 Function762540
// Adapted bodies: none.
#include "FreeFunction_762540.h"

// Returns the selected sub-object pointer inside g_container762540 for kinds 0x105..0x107, or Fallback17EED0().
void* Function762540(std::uint32_t a_kind)
{
    switch (a_kind) {
    case 0x105u:
        return &g_container762540->field78;
    case 0x106u:
        return &g_container762540->field250;
    case 0x107u:
        return &g_container762540->field90;
    default:
        return Fallback17EED0();
    }
}
