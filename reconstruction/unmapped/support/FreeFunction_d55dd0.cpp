// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd55dd0 Functiond55dd0
// CI hash: 0xd55dd0 ?Functiond55dd0@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_d55dd0.h"

// Advance the cursor below its limit and notify it even at the limit.
void Functiond55dd0(void* context)
{
    auto* cursor = Findd55dd0(context);
    if (!cursor)
        return;

    auto* cached = cursor->cached;
    int limit = cached && !cached->disabled ? cached->value :
        cursor->source->methods->limit(cursor->source);
    int position = cursor->methods->position(cursor);
    if (position < limit)
        cursor->methods->seek(cursor, position + 1);
    cursor->methods->notify(cursor, 1);
}
