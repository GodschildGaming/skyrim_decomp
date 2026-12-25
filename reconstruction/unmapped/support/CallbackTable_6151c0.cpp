// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: CallbackTable_6151c0::Clear.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6151c0 CallbackTable_6151c0::Clear
// CI hash: 0x6151c0 ?Clear@CallbackTable_6151c0@@QEAAXP6AXPEAUTableEntry_6151c0@@PEAI@Z_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_8_o2.cpp:702
// Adapted bodies: CallbackTable_6151c0::Clear.
#include "CallbackTable_6151c0.h"

// The storage is optionally given back; the free positions start over.
void CallbackTable_6151c0::Clear(Callback* a_callback, bool a_freeStorage)
{
    TableEntry_6151c0* entry = entries;
    if (entry) {
        std::uint32_t left = capacity;
        while (left != 0) {
            --left;
            if (entry->next) {
                a_callback(entry, &entry->data);
                entry->next = nullptr;
            }
            ++entry;
        }
        if (a_freeStorage) {
            TableEntry_6151c0* const storage = entries;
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
