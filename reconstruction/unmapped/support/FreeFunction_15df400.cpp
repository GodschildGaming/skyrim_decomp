// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15df400 Function15df400
// Adapted bodies: none.
#include "FreeFunction_15df400.h"

// Release the group or its four children before releasing the remaining nodes.
void Function15df400(Owner_15df400* owner)
{
    auto* group = owner->group;
    if (group->table == &g_group_15df400) {
        group->children[0]->table->release(group->children[0]);
        group->children[1]->table->release(group->children[1]);
        group->children[2]->table->release(group->children[2]);
        group->children[3]->table->release(group->children[3]);
    } else {
        group->table->release(group);
    }
    owner->first->table->release(owner->first);
    owner->second->table->release(owner->second);
    owner->third->table->release(owner->third);
    owner->last->table->release(owner->last);
}
