// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger layouts; community headers).
// Code origin: follows the merged unmapped/support/ScatterTable_14dc490.cpp, with another entry, and was checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141700000_c_f4.cpp:7
// 0x9bffc0 ScrapVariableTable9bffc0::~ScrapVariableTable9bffc0
// CI hash: 0x9bffc0 ??1ScrapVariableTable9bffc0@@QEAA@XZ
// Adapted bodies: ScatterTable_14dc490::~ScatterTable_14dc490 of this repository (unmapped/support/ScatterTable_14dc490.cpp, CC0-1.0); the destruction of a used entry follows the cited body of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ScrapVariableTable9bffc0.h"

// Destroys every used entry, then gives the slots back to the scrap heap and resets the counts.
ScrapVariableTable9bffc0::~ScrapVariableTable9bffc0()
{
    if (entries) {
        ScrapVariableEntry9bffc0* entry = entries;
        std::uint32_t             left = capacity;
        while (left) {
            --left;
            if (entry->next) {
                ScrapVariableEntry9bffc0::Visit(entry->key, entry->value);
                entry->next = nullptr;
                entry->~ScrapVariableEntry9bffc0();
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
