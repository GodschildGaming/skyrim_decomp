// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x104d440 WorldOwner_104d440::GetItemUserData
// CI hash: 0x104d440 ?GetItemUserData@WorldOwner_104d440@@QEAAPEAXH@Z
// Adapted bodies: none.
#include "WorldOwner_104d440.h"

// Returns the user data of one item of the world, or null when the world or the item is missing.
void* WorldOwner_104d440::GetItemUserData(std::int32_t a_index)
{
    World_104d440* world = GetWorld();
    if (world) {
        WorldItem_104d440* item = world->items[a_index];
        if (item) {
            return item->userData;
        }
    }
    return nullptr;
}
