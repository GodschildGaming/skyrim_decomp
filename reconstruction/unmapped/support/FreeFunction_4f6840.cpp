// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4f6840 Function4f6840
// CI hash: 0x4f6840 ?Function4f6840@@YAIPEAUList_4f6840@@PEBURecord_4f6840@@@Z
// Adapted bodies: none.
#include "FreeFunction_4f6840.h"

// Reserve an entry and copy the record if allocation succeeded.
unsigned Function4f6840(List_4f6840* list, const Record_4f6840* source)
{
    unsigned index;
    {
        Adapter_4f6840 adapter{g_list_4f6840, list};
        index = reserve_4f6840(&list->allocator_4f6840, &adapter, list->count_4f6840, sizeof(*source));
    }
    if (index != ~0u)
        list->entries_4f6840[index] = *source;
    return index;
}
