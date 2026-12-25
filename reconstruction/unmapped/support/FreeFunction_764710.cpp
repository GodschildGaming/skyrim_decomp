// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x764710 Function764710
// Adapted bodies: none
#include "FreeFunction_764710.h"

// Steps g_index764710 forward or backward modulo g_count764710 when g_count764710 is non-zero.
void Function764710(bool a_forward)
{
    const std::uint32_t count = g_count764710;
    if (count == 0) {
        return;
    }
    std::uint32_t idx = g_index764710;
    if (a_forward) {
        ++idx;
        g_index764710 = idx;
        if (idx == count) {
            g_index764710 = 0;
        }
    } else if (idx == 0) {
        g_index764710 = count - 1;
    } else {
        g_index764710 = idx - 1;
    }
}
