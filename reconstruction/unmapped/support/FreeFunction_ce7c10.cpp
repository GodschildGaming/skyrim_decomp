// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce7c10 Functionce7c10
// CI hash: 0xce7c10 ?Functionce7c10@@YAXPEAURecord_ce7c10@@IUText_ce7c10@@@Z
// Adapted bodies: none.
#include "FreeFunction_ce7c10.h"

// Initialize the record with a fallback for missing text before publishing its ID.
void Functionce7c10(Record_ce7c10* record, unsigned id, Text_ce7c10 text)
{
    auto data = text.data ? text.data : g_empty_ce7c10;
    record->id = ~0u;
    Init_ce7c10(&record->storage, g_initial_ce7c10, 0);
    Assign_ce7c10(&record->storage, data, 0);
    record->id = id;
}
