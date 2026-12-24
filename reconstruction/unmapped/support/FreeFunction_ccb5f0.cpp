// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xccb5f0 Functionccb5f0
// Adapted bodies: none.
#include "FreeFunction_ccb5f0.h"

// Insert a pair under the shared recursive lock and discard the returned index.
void Functionccb5f0(Queue_ccb5f0* queue, void* first, void* second)
{
    Guard_ccb5f0 guard{&g_lock_ccb5f0};
    unsigned index;
    Insert_ccb5f0(queue->entries, &first, &second, &index);
}
