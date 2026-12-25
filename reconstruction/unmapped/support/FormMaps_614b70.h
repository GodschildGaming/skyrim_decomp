// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FormMaps_614b70::Clear, FormMaps_614b70, MapEntry_614b70, IndexMap_614b70: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, unk30, unk60, data, next, capacity, freeCount, freeIndex, unk10, unk18, entries, Callback, DropValue_614b70, byForm, byIndex, nextIndex, Add, a_formID, a_callback, a_freeStorage, entry, left: GUESS(low); empties both halves of a two-way map and adds the null form again
#pragma once

#include <cstdint>

#include "unmapped/support/ExtraTextDisplayData_189740.h"

// One slot of a map.
struct MapEntry_614b70
{
    std::uint32_t unk00;  // 00
    std::uint32_t data;   // 04
    void*         next;   // 08; null while the slot is empty
};

void DropValue_614b70(MapEntry_614b70* a_entry, std::uint32_t* a_data);  // callee at 0x294250

// One direction of the map.
struct IndexMap_614b70
{
    using Callback = void(MapEntry_614b70* a_entry, std::uint32_t* a_data);

    // Hands every used slot to the callback and optionally gives the storage back.
    void Clear(Callback* a_callback, bool a_freeStorage)
    {
        MapEntry_614b70* entry = entries;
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
                MapEntry_614b70* const storage = entries;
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

    std::uint32_t    unk00;      // 00
    std::uint32_t    capacity;   // 04
    std::uint32_t    freeCount;  // 08
    std::uint32_t    freeIndex;  // 0C
    void*            unk10;      // 10
    void*            unk18;      // 18
    MapEntry_614b70* entries;    // 20
};

// Forms and their index numbers, both ways.
struct FormMaps_614b70
{
    void Clear();
    std::uint32_t Add(std::uint32_t a_formID);  // callee at 0x614cf0

    std::uint64_t   unk00;      // 00
    IndexMap_614b70 byForm;     // 08
    std::uint64_t   unk30;      // 30
    IndexMap_614b70 byIndex;    // 38
    std::uint32_t   nextIndex;  // 60
};
