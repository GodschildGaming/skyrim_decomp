// Source exposure: mixed (the pinned image listing; the executable's run-time type information through the included header).
// Code origin: adapted from the merged twin skyrim_shared/pathfinding/Pathing_4db760.cpp (0x4db760), checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x4db6f0 Creator::Function4db6f0
// CI hash: 0x4db6f0 ?Function4db6f0@Creator@@QEAAPEAVPathing@@PEBUPathingSource4db6f0@@@Z
// Adapted bodies: the compared body, from its twin 0x4db760 (reconstruction/skyrim_shared/pathfinding/Pathing_4db760.cpp)
#include "Creator_4db6f0.h"

// Builds one Pathing from the source's word at 0x14; the receiver is not consulted.
Pathing* Creator::Function4db6f0(const PathingSource4db6f0* a_source)
{
    return new Pathing(a_source->unk14);
}
