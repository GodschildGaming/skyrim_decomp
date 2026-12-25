// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6c6a0 Functiond6c6a0
// Adapted bodies: none.
#include "FreeFunction_d6c6a0.h"

// Check numeric names against indexed entries and delegate other names.
bool Functiond6c6a0(Tabled6c6a0* table, void* context, Named6c6a0** name, bool flag)
{
    const char* text = (*name)->text;
    const char* cursor = text;
    while (*cursor && *cursor >= '0' && *cursor <= '9')
        ++cursor;
    if (!*cursor) {
        int index = atoi(text);
        if (index >= 0) {
            if (index < table->count) {
                auto* entry = table->entries[index];
                if (entry && entry->type > 1 && entry->type != 10)
                    return true;
            }
            return false;
        }
    }
    return Fallbackd6c6a0(table, context, name, flag);
}
