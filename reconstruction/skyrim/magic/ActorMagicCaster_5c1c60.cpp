// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original original reconstruction from the pinned image listing
// 0x5c1c60 ActorMagicCaster::Function5c1c60
#include "ActorMagicCaster_5c1c60.h"

// Updates graph channels on the target's animation graph manager if available.
void ActorMagicCaster::Function5c1c60(GraphHolder* a_addHolder, GraphHolder* a_removeHolder)
{
    GraphManagerPtr manager;
    if (target && target->animSource.GetGraphManager(manager)) {
        if (a_addHolder->ptr) {
            manager.ptr->RegisterChannel(a_addHolder, true);
        }
        if (a_removeHolder->ptr) {
            manager.ptr->UnregisterChannel(a_removeHolder);
        }
    }
}
