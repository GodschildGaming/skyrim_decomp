// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: CallbackTable_9c2720::Clear.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9c2720 CallbackTable_9c2720::Clear
// CI hash: 0x9c2720 ?Clear@CallbackTable_9c2720@@QEAAXP6AXPEAUTableEntry_9c2720@@PEAPEAX@Z_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_0_o2.cpp:592
// Adapted bodies: CallbackTable_9c2720::Clear.
#include "CallbackTable_9c2720.h"

// The storage is optionally given back; the free positions start over.
void CallbackTable_9c2720::Clear(Callback* a_callback, bool a_freeStorage)
{
    TableEntry_9c2720* entry = entries;
    if (entry) {
        std::uint32_t left = capacity;
        while (left != 0) {
            --left;
            if (entry->next) {
                a_callback(entry, &entry->data);
                entry->next = nullptr;
                TableTarget_9c2720* const held = entry->value;
                // intrinsic: the count is shared between threads
                if (held && _InterlockedExchangeAdd(&held->references, -1) == 1) {
                    delete held;
                }
            }
            ++entry;
        }
        if (a_freeStorage) {
            TableEntry_9c2720* const storage = entries;
            if (g_textMemMgrState != 2U) {
                InitTextMemManager(&g_textMemMgr, &g_textMemMgrState);
            }
            FreeTextMem(&g_textMemMgr, storage, false);
            capacity = 0;
            entries = nullptr;
        }
    } else {
        capacity = 0;
    }
    freeCount = capacity;
    freeIndex = capacity;
}
