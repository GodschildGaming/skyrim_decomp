// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB function boundaries, sibling symbol data and sibling game-code body).
// Code origin: original reconstruction from the pinned image listing; the declarations come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreatedObject, FindCreator, CreateByName, g_str_31ec9d0, g_str_31ec9e8, g_str_31eca00, g_str_31eca18, g_str_31eca30, a_key, field, table, entries, entry, hash, creator: GUESS(low) STANDIN; how the registered creators are found by name
// IBSTCreator, RegKeyString, GetMgr_45d250, ScatterTable_45c9f0, Entry_45c9f0, GenerateCRC_45c9f0: declared in the included headers
#pragma once

#include <cstdint>

#include "../../bssystem/AutoRegisterFactory.h"
#include "../../leaves/StaticRegSingleton1.h"
#include "ScatterTable_45c9f0.h"

// Names of further registered creators; the other names are declared in StaticRegSingleton1.h.
extern RegKeyString g_str_31ec9d0;
extern RegKeyString g_str_31ec9e8;
extern RegKeyString g_str_31eca00;
extern RegKeyString g_str_31eca18;
extern RegKeyString g_str_31eca30;

// An object as the callers of the creators see it: only that its first virtual function deletes it is known.
class CreatedObject
{
public:
    virtual ~CreatedObject();  // 00
};

// Finds the creator that is registered under a name; null when there is none.
inline const IBSTCreator<CreatedObject>* FindCreator(const RegKeyString& a_key)
{
    // The registration calls take the address of this field as the start of the table.
    const void* const field = &GetMgr_45d250()->mapField;
    const auto* const table = static_cast<const ScatterTable_45c9f0*>(field);
    std::uint32_t hash;
    GenerateCRC_45c9f0(hash, reinterpret_cast<std::uint64_t>(a_key.data));
    if (const Entry_45c9f0* const entries = table->pTable) {
        const Entry_45c9f0* entry = &entries[hash & (table->uiSize - 1)];
        if (entry->pNext) {
            do {
                if (entry->Key.pData == a_key.data) {
                    return static_cast<const IBSTCreator<CreatedObject>*>(entry->Value);
                }
                entry = entry->pNext;
            } while (entry != table->pSentinel);
        }
    }
    return nullptr;
}

// Makes an object by its registered name; null when no creator has that name.
inline CreatedObject* CreateByName(const RegKeyString& a_key)
{
    const IBSTCreator<CreatedObject>* const creator = FindCreator(a_key);
    return creator ? creator->Create() : nullptr;
}
