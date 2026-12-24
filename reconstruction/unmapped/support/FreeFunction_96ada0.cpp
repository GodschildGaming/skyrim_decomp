// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x96ada0 Function96ada0
// Adapted bodies: none.
#include "FreeFunction_96ada0.h"

// Clear both collections of handles and reset their shared state.
void Function96ada0()
{
    if (auto* item = g_first96ada0) {
        if (const unsigned count = g_firstCount96ada0) {
             std::uint64_t left = count;
             do {
                 ClearFirst96ada0(item++);
             } while (--left);
         }
        g_firstCount96ada0 = 0;
    }
    if (auto* item = g_second96ada0) {
        if (const unsigned count = g_secondCount96ada0) {
             std::uint64_t left = count;
             do {
                 ClearSecond96ada0(item++);
             } while (--left);
         }
        g_secondCount96ada0 = 0;
    }
    Reset96ada0(g_state96ada0, 0);
}
