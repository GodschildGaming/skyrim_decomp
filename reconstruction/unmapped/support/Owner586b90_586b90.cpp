// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x586b90 Owner586b90::VisitFlagged
// Adapted bodies: none.
// CI hash: 0x586b90 ?VisitFlagged@Owner586b90@@QEAAXXZ
#include "Owner586b90_586b90.h"

// Calls Callee58e060 for the mapped slot of every map entry whose object has flag8b set, in key order.
void Owner586b90::VisitFlagged()
{
    for (auto it = g_map586b90.begin(); it != g_map586b90.end(); ++it) {
        if (it->second->flag8b) {
            Callee58e060(&it->second);
        }
    }
}
