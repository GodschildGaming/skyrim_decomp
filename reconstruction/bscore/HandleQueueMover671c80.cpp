// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a70000_d_o2.cpp:417
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a70000_d_o2.cpp:437
// 0x671c80 HandleQueueMover671c80::operator()
// CI hash: 0x671c80 ??RHandleQueueMover671c80@@QEAA_NAEAUQueueOwner671c80@@@Z
// Adapted bodies: Clear and ReleaseHeadPage of the queue from the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0); operator() is original.
#include "HandleQueueMover671c80.h"

// Moves the handles of one owner to the target and empties the owner's queue; always goes on to the next owner.
bool HandleQueueMover671c80::operator()(QueueOwner671c80& a_owner)
{
    if (a_owner.queue.count != 0) {
        a_owner.queue.MoveTo(target);
        a_owner.queue.Clear();
    }
    return true;
}
