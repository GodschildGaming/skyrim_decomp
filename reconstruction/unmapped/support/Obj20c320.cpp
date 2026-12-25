// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x20c320 Obj20c320::Push
// CI hash: 0x20c320 ?Push@Obj20c320@@QEAAXPEAUNode20c320@@@Z
// Adapted bodies: none
#include "Obj20c320.h"

// Appends a_node, unless it is null, to the queue that current does not select.
void Obj20c320::Push(Node20c320* a_node)
{
    queuePair.Pending().Append(a_node);
}
