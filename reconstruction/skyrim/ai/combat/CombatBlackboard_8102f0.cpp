// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names).
// Code origin: the empty table follows the cited sibling body; the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_9_o2.cpp:88
// 0x8102f0 CombatBlackboard::CombatBlackboard
// CI hash: 0x8102f0 ??0CombatBlackboard@@QEAA@XZ
// Adapted bodies: the table constructor in the header follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "CombatBlackboard_8102f0.h"

// An empty blackboard: no keys, no data and no flags set.
CombatBlackboard::CombatBlackboard() : flags(0)
{
}
