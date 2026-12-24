// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5c7680 Function5c7680
// Adapted bodies: none.
#include "FreeFunction_5c7680.h"

// Store the enabled flag and resolve both keys against the supplied context.
Pair5c7680* Function5c7680(Pair5c7680* pair, void*, void* context, bool enabled)
{
    pair->enabled = enabled;
    void* first = Resolve5c7680(context, Key5c7680(GetKeys5c7680()->first), true);
    pair->first = first;
    void* second = Resolve5c7680(context, Key5c7680(GetKeys5c7680()->second), true);
    pair->second = second;
    return pair;
}
