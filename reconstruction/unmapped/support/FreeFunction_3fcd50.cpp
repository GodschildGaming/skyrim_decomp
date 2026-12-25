// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3fcd50 Function3fcd50
// CI hash: 0x3fcd50 ?Function3fcd50@@YAXPEAXPEBUIsland3fcd50@@@Z
#include "FreeFunction_3fcd50.h"

// Handles each entity of the island, except those of three kinds.
// guess: the kinds that do not move.
void Function3fcd50(void*, const Island3fcd50* a_island)
{
    if (a_island) {
        const Array3fcd50& entities = a_island->unk60;
        const int count = entities.unk08;
        for (int i = 0; i < count; ++i) {
            Entity3fcd50* const entity = entities.unk00[i];
            if (entity && !entity->IsFixed() && entity->unk160 != 7) {
                Function3fd450(entity, true);
            }
        }
    }
}
