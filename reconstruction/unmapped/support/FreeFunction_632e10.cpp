// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x632e10 Function632e10
// CI hash: 0x632e10 ?Function632e10@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_632e10.h"

#include <cstring>

// Fills the reverse table: each value of the forward table leads back to its index, every other value to the mark.
void Function632e10()
{
    std::memset(g_reverseTable3230030, kNoCode632e10, sizeof(g_reverseTable3230030));
    g_codeCount3230020 = kCodeCount632e10;
    for (std::uint8_t i = 0; i < g_codeCount3230020; ++i) {
        g_reverseTable3230030[g_table20b55c0[i]] = i;
    }
}
