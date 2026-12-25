// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x14a8220 (reconstruction/bsscript/CompiledScriptLoader_14a8220.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14a8380 ScatterTable_14a8380::~ScatterTable_14a8380
// Adapted bodies: the compared body, from its twin 0x14a8220 (reconstruction/bsscript/CompiledScriptLoader_14a8220.cpp)
// CI hash: 0x14a8380 ??1ScatterTable_14a8380@@QEAA@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "ScatterTable_14a8380.h"

// Destroys the strings of every used slot, frees the slots and leaves the table empty.
ScatterTable_14a8380::~ScatterTable_14a8380()
{
    Entry_14a8380* entry = entries;
    if (entry != nullptr) {
        std::uint32_t remaining = capacity;
        if (remaining != 0) {
            do {
                --remaining;
                if (entry->next != nullptr) {
                    entry->DestroyPair(entry->value);
                    entry->next = nullptr;
                    entry->value.~BSFixedString();
                    entry->key.~BSFixedString();
                }
                ++entry;
            } while (remaining != 0);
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
