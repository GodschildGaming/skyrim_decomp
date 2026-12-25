// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9bff00 ScatterTable_9bff00<Value_9bff00>::~ScatterTable_9bff00
// CI hash: 0x9bff00 ??1?$ScatterTable_9bff00@UValue_9bff00@@@@QEAA@XZ
// 0xbd82b0 ScatterTable_9bff00<Value_bd82b0>::~ScatterTable_9bff00
// CI hash: 0xbd82b0 ??1?$ScatterTable_9bff00@UValue_bd82b0@@@@QEAA@XZ
// 0x14a82c0 ScatterTable_9bff00<Value_14a82c0>::~ScatterTable_9bff00
// CI hash: 0x14a82c0 ??1?$ScatterTable_9bff00@UValue_14a82c0@@@@QEAA@XZ
// 0xbd8150 ScatterTable_9bff00<Value_bd8150>::~ScatterTable_9bff00
// CI hash: 0xbd8150 ??1?$ScatterTable_9bff00@UValue_bd8150@@@@QEAA@XZ
// 0x14e33d0 ScatterTable_9bff00<Value_14e33d0>::~ScatterTable_9bff00
// CI hash: 0x14e33d0 ??1?$ScatterTable_9bff00@UValue_14e33d0@@@@QEAA@XZ
// Adapted bodies: none.
#include "ScatterTable_9bff00.h"

// Destroys the entries in use and gives their storage back to the heap.
template <class Value>
ScatterTable_9bff00<Value>::~ScatterTable_9bff00()
{
    if (entries) {
        Entry_9bff00* entry = entries;
        std::uint32_t left = size;
        while (left) {
            --left;
            if (entry->next) {
                OnUnload(&entry->key, &entry->value);
                entry->next = nullptr;
                entry->value.~Value();
                entry->key.~Key_9bff00();
            }
            ++entry;
        }
        heap->Deallocate(entries);
        size = 0;
        entries = nullptr;
        free = size;
        good = size;
    } else {
        size = 0;
        free = 0;
        good = 0;
    }
}

template ScatterTable_9bff00<Value_9bff00>::~ScatterTable_9bff00();
template ScatterTable_9bff00<Value_bd82b0>::~ScatterTable_9bff00();
template ScatterTable_9bff00<Value_14a82c0>::~ScatterTable_9bff00();
template ScatterTable_9bff00<Value_bd8150>::~ScatterTable_9bff00();
template ScatterTable_9bff00<Value_14e33d0>::~ScatterTable_9bff00();
