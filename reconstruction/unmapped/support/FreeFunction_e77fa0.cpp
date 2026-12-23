// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xe77fa0 Functione77fa0
// CI hash: 0xe77fa0 ?Functione77fa0@@YAXPEAUHoldere77fa0@@PEAUResourcee77fa0@@@Z
// Adapted bodies: none.
#include "FreeFunction_e77fa0.h"

// Replace the retained resource and refresh its cached dimensions.
void Functione77fa0(Holdere77fa0* holder, Resourcee77fa0* resource)
{
    if (resource)
        Retaine77fa0(resource);
    if (holder->resourcee77fa0)
        Releasee77fa0(holder->resourcee77fa0);
    holder->resourcee77fa0 = resource;
    if (resource) {
        unsigned dimensions[4];
        resource->Dimensionse77fa0(dimensions);
        holder->widthe77fa0 = dimensions[0];
        holder->heighte77fa0 = dimensions[1];
    } else {
        holder->widthe77fa0 = 0;
        holder->heighte77fa0 = 0;
    }
}
