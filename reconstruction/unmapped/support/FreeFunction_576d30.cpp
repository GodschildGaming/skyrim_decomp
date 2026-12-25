// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x576d30 Function576d30
// Adapted bodies: none.
#include "FreeFunction_576d30.h"

static inline bool Matches_576d30(Entry_576d30* entry, const char* name)
{
    const char* current = Name_576d30(entry);
    if (current && *current) {
        const char* candidate = Name_576d30(entry);
        if (!_stricmp(candidate, name)) {
            return true;
        }
    }
    current = Name_576d30(entry);
    return (!current || !*current) && (!name || !*name);
}

// Find the first matching name, treating missing and empty names alike.
Entry_576d30* Function576d30(Table_576d30* table, const char* name)
{
    for (unsigned i = 0; i < table->count_576d30; ++i) {
        if (Matches_576d30(&table->entries_576d30[i], name)) {
            return &table->entries_576d30[i];
        }
    }
    return nullptr;
}
