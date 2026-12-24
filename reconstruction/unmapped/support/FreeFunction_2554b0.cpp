// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2554b0 Function2554b0
// Adapted bodies: none.
#include "FreeFunction_2554b0.h"

static inline Record_2554b0* Find_2554b0(List_2554b0* list, unsigned id)
{
    for (auto* node = list ? &list->head : nullptr; node; node = node->next) {
        auto* record = node->record;
        if (record && record->id == id) {
            return record;
        }
    }
    return nullptr;
}

// Pass the first matching record or a null result to the list handler.
void Function2554b0(List_2554b0* list, unsigned id)
{
    Apply_2554b0(list, Find_2554b0(list, id));
}
