// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11ea960 Function11ea960
// Adapted bodies: none.
#include "FreeFunction_11ea960.h"

// Visit the group and its values before processing each item and the tail.
void Function11ea960(Group11ea960* group, Visitor11ea960* visitor)
{
    visitor->methods->visit(visitor, group);
    auto value = group->values;
    for (unsigned short index = 0, count = group->valueCount; index < count; ++index)
        visitor->methods->visit(visitor, value++);

    auto item = group->items;
    for (unsigned short index = 0, count = group->itemCount; index < count; ++index, ++item)
        (*item)->methods->process(*item, visitor);

    group->tail->methods->finish(group->tail, visitor);
}
