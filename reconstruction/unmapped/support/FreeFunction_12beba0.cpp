// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12beba0 Function12beba0
// Adapted bodies: none.
#include "FreeFunction_12beba0.h"

// Clear the output list and refill it from the first entry when enabled.
int Function12beba0(Context12beba0* context, List12beba0* list)
{
    if (auto* item = list->data) {
        unsigned count = list->size;
        if (count) {
            std::size_t left = count;
            do {
                item->~Item12beba0();
                ++item;
            } while (--left);
        }
        Free12beba0(list);
        list->size = 0;
    }
    if (context->gate && context->gate->enabled && context->count > 0) {
        if (auto* entry = *context->entries)
            return Fill12beba0(entry, list);
    }
    return 2;
}
