// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec89c0 Functionec89c0
// Adapted bodies: none.
#include "FreeFunction_ec89c0.h"

// Visit the selected page entry when the cursor reaches the required depth.
bool Functionec89c0(Cursor_ec89c0* cursor, void* key, void* output)
{
    if (!Seek_ec89c0(g_manager_ec89c0->context, cursor, key))
        return false;
    unsigned depth = g_manager_ec89c0->depth;
    if (cursor->depth != depth)
        return false;
// NOTE: A successful seek supplies a nonempty path.
    auto* page = cursor->frames[depth - 1].page;
    unsigned index = cursor->indices[depth - 1];
    if (index >= (page->countFlags & 0x7fffffff))
        return false;
    cursor->current = page->entries[index];
    unsigned result;
    Visit_ec89c0(cursor, cursor->current, output, &result);
    return true;
}
