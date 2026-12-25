// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1193720 NodeOwner_1193720::Clear
// CI hash: 0x1193720 ?Clear@NodeOwner_1193720@@QEAAXXZ
// Adapted bodies: none.
#include "NodeOwner_1193720.h"

// Removes every node of the ring and resets the table.
void NodeOwner_1193720::Clear()
{
    while (nodes.next != &nodes) {
        Remove11952e0(nodes.next);
    }
    Function1192360(&table);
}
