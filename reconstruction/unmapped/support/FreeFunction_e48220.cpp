// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe48220 Functione48220
// Adapted bodies: none.
#include "FreeFunction_e48220.h"

// Advance the cursor and apply pending flags at the next marked entry.
void Functione48220(Cursor_e48220* cursor)
{
    if (!cursor->current || cursor->current >= cursor->end)
        return;

    if (!cursor->pending)
        cursor->pending = cursor->current->flags >> 12;
// NOTE: The range requires a readable sentinel entry at the end.
    ++cursor->current;
    if ((cursor->current->flags & 0xf000u) > 0 && cursor->pending && !Ready_e48220(&cursor->state)) {
        Apply_e48220(&cursor->state, cursor->pending);
        cursor->pending = 0;
    }
    Refresh_e48220(cursor);
}
