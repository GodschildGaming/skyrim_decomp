// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xdf8be0 Ownerdf8be0::TakeNode
// Adapted bodies: none.
// CI hash: 0xdf8be0 ?TakeNode@Ownerdf8be0@@QEAAPEAUNodedf8be0@@XZ
#include "Ownerdf8be0_df8be0.h"

#include <new>

// Takes a node from the holder's arena, copies the three counters and three pointers into it and clears them here.
Nodedf8be0* Ownerdf8be0::TakeNode()
{
    Nodedf8be0* node = new (holder->arena.Take(sizeof(Nodedf8be0))) Nodedf8be0;
    node->unk0c = count350;
    node->unk18 = ptr368;
    node->unk08 = count358;
    node->unk20 = ptr380;
    node->unk10 = count354;
    node->unk28 = ptr370;
    count350 = 0;
    count354 = 0;
    count358 = 0;
    ptr368 = nullptr;
    ptr370 = nullptr;
    ptr380 = nullptr;
    return node;
}
