// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1c66f0 ScrapTable_1c66f0::~ScrapTable_1c66f0
// CI hash: 0x1c66f0 ??1ScrapTable_1c66f0@@QEAA@XZ
// Adapted bodies: the compared body follows its twin 0x541200 (reconstruction/unmapped/support/Function_541200.h)
#include "ScrapTable_1c66f0.h"

// Destroys the values of the used slots, gives the slots back to their heap and leaves an empty table.
ScrapTable_1c66f0::~ScrapTable_1c66f0()
{
    Entry1c66f0* entry = entries;
    if (entry) {
        std::uint32_t left = capacity;
        while (left != 0) {
            --left;
            if (entry->next) {
                const std::uint32_t key = entry->key;
                DestroyValue1c8170(&key, &entry->value);
                entry->next = nullptr;
            }
            ++entry;
        }
        heap->Deallocate(entries);
        capacity = 0;
        freeCount = 0;
        entries = nullptr;
        lastFree = 0;
    } else {
        capacity = 0;
        freeCount = 0;
        lastFree = 0;
    }
}
