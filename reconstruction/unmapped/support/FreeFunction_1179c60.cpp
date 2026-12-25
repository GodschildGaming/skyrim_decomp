// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1179c60 Function1179c60
// Adapted bodies: none.
#include "FreeFunction_1179c60.h"

// Apply the operation to all eligible items for a negative ID or to the first matching ID.
void Function1179c60(Group1179c60* group, int id)
{
    unsigned short i = 0;
    while (i < group->count) {
        auto item = group->items[i++];
        if (!item)
            continue;

        auto type = item->ops->type(item);
        while (type) {
            if (type == &wanted1179c60) {
                if (id < 0) {
                    group->ops->apply(group, item->value);
                } else if (id == item->id) {
                    group->ops->apply(group, item->value);
                    return;
                }
                break;
            }
            type = type->parent;
        }
    }
}
