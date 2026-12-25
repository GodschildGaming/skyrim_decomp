// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3e16c0 Function3e16c0
// Adapted bodies: none.
#include "FreeFunction_3e16c0.h"

// Attach each entry to its owner and resolve nonzero keys in the new context.
void Function3e16c0(List_3e16c0* list, void* context)
{
    for (auto* node = &list->first; node; node = node->next) {
        auto* entry = node->entry;
        if (!entry)
            continue;

        Attach_3e16c0(entry, context);
        entry->context = context;
        entry->owner = list;
        unsigned key = entry->key;
        if (key) {
            Translate_3e16c0(&key, Lookup_3e16c0(context, -1));
            entry->resolved = Cast_3e16c0(Resolve_3e16c0(key), 0, g_source_3e16c0, g_target_3e16c0, 0);
        }
    }
}
