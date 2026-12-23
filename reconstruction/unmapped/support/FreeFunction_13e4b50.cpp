// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13e4b50 Function13e4b50
// CI hash: 0x13e4b50 ?Function13e4b50@@YAXPEAUEntry13e4b50@@UHandle13e4b50@@@Z
// Adapted bodies: none.

#include "FreeFunction_13e4b50.h"

// Forward ownership unless the preceding entry is closed.
void Function13e4b50(Entry13e4b50* entry, Handle13e4b50 handle)
{
    if (entry[-1].closed.load())
        return;
    submit13e4b50(entry, static_cast<Handle13e4b50&&>(handle));
}
