// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdce520 Functiondce520
// Adapted bodies: none.
#include "FreeFunction_dce520.h"

// Count the key and add the payload size according to the value kind.
void Functiondce520(Counterdce520* counter, Itemdce520** key, Valuedce520* value)
{
    counter->total += (*key)->size;
    switch (value->kind) {
    case 3:
    case 4:
        counter->total += 4;
        break;
    case 5: {
        Itemdce520* item;
        acquireDce520(value, &item, counter->context, -1, false);
        auto* const acquired = item;
        counter->total += acquired->size;
        if (--acquired->refs == 0) {
            releaseDce520(acquired);
        }
        break;
    }
    case 6: {
        auto* object = resolveDce520(value, counter->context);
        object->visitor.visit(&counter->context->data, counter, 0, nullptr);
        break;
    }
    }
}
