// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1dfdb0 Function1dfdb0
// Adapted bodies: none.
#include "FreeFunction_1dfdb0.h"

// Resolve the stored ID, guard against recursive failure reports and visit the child.
void Function1dfdb0(Link_1dfdb0* link, Context_1dfdb0* context)
{
    unsigned id = link->id;
    Remap_1dfdb0(&id, GetMap_1dfdb0(context, -1));
    link->resolved = Cast_1dfdb0(Lookup_1dfdb0(id), 0, g_source_1dfdb0, g_target_1dfdb0, 0);
    if (!link->resolved && context && !g_reporting_1dfdb0) {
        g_reporting_1dfdb0 = true;
        reinterpret_cast<Notify_1dfdb0>(context->table[50])(context);
        g_reporting_1dfdb0 = false;
    }
    if (link->child)
        Visit_1dfdb0(link->child, context);
}
