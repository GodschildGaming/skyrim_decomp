// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141420000_c_o2.cpp:435
// 0x19b5e0 QueuedCharacter::~QueuedCharacter
// CI hash: 0x19b5e0 ??1QueuedCharacter@@QEAA@XZ
// Adapted bodies: the release of the two counted members follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "QueuedCharacter_19b5e0.h"
// Releases the two counted objects, last one first, and then the task of the reference itself.
QueuedCharacter::~QueuedCharacter()
{
}
