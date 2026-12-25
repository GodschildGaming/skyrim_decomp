// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa68250 Functiona68250
// Adapted bodies: none.
#include "FreeFunction_a68250.h"

// Process both lists in order within a single update.
void Functiona68250(void* context, const List_a68250& first, const List_a68250& second)
{
    Begin_a68250(context);
    for (unsigned i = 0; i < first.count; ++i)
        Visit_a68250(context, first.entries[i], 0, 0, false);
    for (unsigned i = 0; i < second.count; ++i)
        Process_a68250(context, second.entries[i]);
    Finish_a68250(context);
}
