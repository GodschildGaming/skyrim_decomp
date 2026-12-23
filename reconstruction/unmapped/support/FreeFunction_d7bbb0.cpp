// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd7bbb0 Functiond7bbb0
// CI hash: 0xd7bbb0 ?Functiond7bbb0@@YAXPEAUListd7bbb0@@@Z
// Adapted bodies: none.
#include "FreeFunction_d7bbb0.h"

// Release tagged references in reverse order, then free the entry array.
void Functiond7bbb0(Listd7bbb0* list)
{
    auto remaining = list->count;
// NOTE: Forming the before-first sentinel is undefined in standard C++, even without dereferencing it.
    auto* entry = list->entries + remaining - 1;
    while (remaining) {
        auto* shared = reinterpret_cast<Sharedd7bbb0*>(entry->tagged & ~std::uintptr_t(3));
// Atomically detect the last owner.
        if (_InterlockedExchangeAdd(&shared->refs, -1) == 1) {
            g_heapd7bbb0->table->release(g_heapd7bbb0, shared);
        }
        --entry;
        --remaining;
    }
    g_heapd7bbb0->table->release(g_heapd7bbb0, list->entries);
}
