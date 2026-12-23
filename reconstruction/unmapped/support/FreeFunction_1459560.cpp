// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1459560 Function1459560
// CI hash: 0x1459560 ?Function1459560@@YA_KPEAUList_1459560@@@Z
// Adapted bodies: none.
#include "FreeFunction_1459560.h"

// Add each item's reported size to the fixed storage cost.
unsigned long long Function1459560(List_1459560* list)
{
    unsigned long long total = 0;
    auto entry = list->first != list->limit ? list->first : list->local;
    auto end = list->first != list->limit ? list->first + list->count : list->local + list->count;
    for (; entry != end; ++entry)
        total += entry->item->table->measure(entry->item);
    return total + sizeof(List_1459560);
}
