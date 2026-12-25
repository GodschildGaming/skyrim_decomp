// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x627b20 Function627b20

#include "FreeFunction_627b20.h"

// Under thread memory tag 0x46, calls Call_9a77c0 when Check_1169530 returns true, or allocates, initializes, and dispatches an item otherwise.
void Function627b20()
{
    AllocTagGuard_627b20 tagGuard(0x46u);
    // NOTE: original function does not check g_mgrB_21a05c8 for null.
    if (Check_1169530(g_mgrA_219e5c0, &g_mgrB_21a05c8->sub148)) {
        Call_9a77c0();
    } else {
        Item_627b20* const item = AllocItem_62e6a0(&g_mgrB_21a05c8->sub48);
        // NOTE: original function does not check item for null.
        item->flag20 = 1u;
        CopyStr_eb11e0(&item->str18, &g_mgrB_21a05c8->str250);
        Dispatch_1b47f0(g_mgrC_21a05c0, &g_mgrB_21a05c8->subA8, 0u, item);
    }
}
