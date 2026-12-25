// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the image's run-time type information).
// Code origin: the body is the one of the merged unit StatsNode_983870, which compares the deleting destructor; this unit compares the complete one.
// SPDX-License-Identifier: CC0-1.0
// 0x980610 StatsNode::~StatsNode
// CI hash: 0x980610 ??1StatsNode@@UEAA@XZ
// temp: GUESS(low)
// Adapted bodies: StatsNode::~StatsNode, from unmapped/support/StatsNode_983870.cpp
#include "StatsNode_980610.h"

// Clears the pointer at 0x50 while a copy still holds its object, and hands the copy to the function at 0xeec430. The members
// and the bases are destroyed after that.
StatsNode::~StatsNode()
{
    StatsRefPtr temp(ptr50);
    ptr50 = nullptr;
    CleanupStatsRef(&temp);
}
