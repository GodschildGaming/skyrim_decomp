// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9884d0 Function9884d0

#include "FreeFunction_9884d0.h"

// Runs the preliminary update step and, when the pending flag is set, queues a new request object and clears the flag.
void Function9884d0(void* a_unused)
{
    (void)a_unused;
    PreStep9884d0();
    if (g_flag9884d0) {
        {
            SmartPtr9884d0 request(new Obj9884d0(0xF0000040u, g_val9884d0));
            g_saveMgr9884d0->Queue(&request);
        }
        g_flag9884d0 = false;
    }
}
