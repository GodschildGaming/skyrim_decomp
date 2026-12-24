// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec8a60 Functionec8a60
// CI hash: 0xec8a60 ?Functionec8a60@@YA_NPEAUCursorec8a60@@PEAX11@Z
// Adapted bodies: none.
#include "FreeFunction_ec8a60.h"

// Visit the selected entry when the search reaches a valid leaf slot.
bool Functionec8a60(Cursorec8a60* cursor, void* key, void* visitor, void* context)
{
    if (!seekec8a60(g_indexec8a60->tree, cursor, key))
        return false;

    unsigned depth = g_indexec8a60->depth;
    if (cursor->depth != depth)
        return false;

// NOTE: A successful search supplies a nonempty path.
    unsigned leaf = depth - 1;
    auto page = cursor->levels[leaf].page;
    unsigned slot = cursor->indices[leaf];
    if (slot >= (page->count & 0x7fffffff))
        return false;

    cursor->current = page->entries[slot];
    visitec8a60(cursor, cursor->current, visitor, context);
    return true;
}
