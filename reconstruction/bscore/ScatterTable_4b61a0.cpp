// Source exposure: mixed (the pinned image listing; symbol files, sibling sources and community headers through bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4b61a0 ScatterTable_4b61a0<Object_4b61a0>::Clear
// CI hash: 0x4b61a0 ?Clear@?$ScatterTable_4b61a0@VObject_4b61a0@@@@QEAAXP6AXPEAPEAXPEAU?$CountedPointer_4b61a0@VObject_4b61a0@@@@@Z_N@Z
// 0x4d1b00 ScatterTable_4b61a0<Object_4d1b00>::Clear
// CI hash: 0x4d1b00 ?Clear@?$ScatterTable_4b61a0@VObject_4d1b00@@@@QEAAXP6AXPEAPEAXPEAU?$CountedPointer_4b61a0@VObject_4d1b00@@@@@Z_N@Z
// 0x4d1bf0 ScatterTable_4b61a0<Object_4d1bf0>::Clear
// CI hash: 0x4d1bf0 ?Clear@?$ScatterTable_4b61a0@VObject_4d1bf0@@@@QEAAXP6AXPEAPEAXPEAU?$CountedPointer_4b61a0@VObject_4d1bf0@@@@@Z_N@Z
// 0x8658a0 ScatterTable_4b61a0<Object_8658a0>::Clear
// CI hash: 0x8658a0 ?Clear@?$ScatterTable_4b61a0@VObject_8658a0@@@@QEAAXP6AXPEAPEAXPEAU?$CountedPointer_4b61a0@VObject_8658a0@@@@@Z_N@Z
// 0xcd1a50 ScatterTable_4b61a0<Object_cd1a50>::Clear
// CI hash: 0xcd1a50 ?Clear@?$ScatterTable_4b61a0@VObject_cd1a50@@@@QEAAXP6AXPEAPEAXPEAU?$CountedPointer_4b61a0@VObject_cd1a50@@@@@Z_N@Z
// Adapted bodies: none.
#include "ScatterTable_4b61a0.h"

// Empties the table: each entry in use goes to the callback first. a_release also frees the entries.
template <class T>
void ScatterTable_4b61a0<T>::Clear(UnloadCallback a_callback, bool a_release)
{
    if (entries) {
        Entry_4b61a0* entry = entries;
        std::uint32_t left = size;
        while (left) {
            --left;
            if (entry->next) {
                a_callback(&entry->key, &entry->value);
                entry->next = nullptr;
                entry->value.~CountedPointer_4b61a0<T>();
            }
            ++entry;
        }
        if (a_release) {
            Entry_4b61a0* const storage = entries;
            MemoryManager::Instance().Deallocate(storage, false);
            size = 0;
            entries = nullptr;
        }
        free = size;
        good = size;
    } else {
        size = 0;
        free = 0;
        good = 0;
    }
}

template void ScatterTable_4b61a0<Object_4b61a0>::Clear(UnloadCallback, bool);
template void ScatterTable_4b61a0<Object_4d1b00>::Clear(UnloadCallback, bool);
template void ScatterTable_4b61a0<Object_4d1bf0>::Clear(UnloadCallback, bool);
template void ScatterTable_4b61a0<Object_8658a0>::Clear(UnloadCallback, bool);
template void ScatterTable_4b61a0<Object_cd1a50>::Clear(UnloadCallback, bool);
