// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xea2910 Ownerea2910::Functionea2910
// Adapted bodies: none.
// CI hash: 0xea2910 ?Functionea2910@Ownerea2910@@QEAAXPEAUNodeea2910@@H@Z
#include "Ownerea2910_ea2910.h"

// Creates a node for the given source node with its two sizes moved by the amount, stores the amount in the item's field at 2C and as the source node's second size, and appends the new node to the three lists it belongs to.
void Ownerea2910::Functionea2910(Nodeea2910* source, int amount)
{
    Nodeea2910* node = Functionea0510(source->unk38, source->unk42 + amount, source->unk44 - amount);
    source->unk44 = static_cast<std::uint16_t>(amount);
    source->item->unk2C = static_cast<std::uint16_t>(amount);

    AppendToList(&nodes, node);
    ++nodeCount;
    AppendBefore(source, node);
    AppendToChain(&sentinel, node);
}
