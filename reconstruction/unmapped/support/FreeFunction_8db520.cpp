// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8db520 Function8db520
// CI hash: 0x8db520 ?Function8db520@@YAXPEAUCollection8db520@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_8db520.h"

// Write the collection count followed by each record through a scoped writer.
void Function8db520(Collection8db520* collection, void* stream)
{
    Begin8db520(collection, stream);
    Writer8db520 writer(stream);
    auto* records = &collection->records;
    unsigned count = records ? collection->records.count : 0;
    Count8db520(stream, count);
    for (unsigned i = 0; i < count; ++i)
        Write8db520(&records->data[i], &writer);
}
