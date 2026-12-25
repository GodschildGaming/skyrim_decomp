// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x562620 Function562620
// CI hash: 0x562620 ?Function562620@@YAXPEAUGroup_562620@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_562620.h"

// Prepare the group and notify its listeners while holding the group lock.
void Function562620(Group_562620* group, void* event)
{
    prepare_562620(group, event);
    Guard_562620 guard(&group->mutex_562620);
    for (unsigned i = 0, count = group->count_562620; i < count; ++i) {
        auto* listener = group->listeners_562620[i];
        listener->table_562620->notify_562620(listener, event);
    }
}
