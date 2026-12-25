// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1179dc0 Function1179dc0
// Adapted bodies: none.

#include "FreeFunction_1179dc0.h"

// Record each compatible entry's value until its key matches or the list ends.
Entry_1179dc0* Function1179dc0(List_1179dc0* list, void*, unsigned key, unsigned* output)
{
    if (!list)
        return nullptr;

    Entry_1179dc0* entry = nullptr;
    unsigned short i = 0;
    while (i < list->count) {
        entry = list->entries[i++];
        if (entry) {
            for (auto* type = entry->type(); type; type = type->parent) {
                if (type == &g_type_1179dc0) {
                    *output = entry->value;
                    if (key == entry->key)
                        goto done;
                    break;
                }
            }
        }
        entry = nullptr;
    }
done:
    return entry;
}
