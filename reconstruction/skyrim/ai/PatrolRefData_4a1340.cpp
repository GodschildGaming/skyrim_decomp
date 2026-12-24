// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4a1340 PatrolRefData_4a1340::ForwardToData
// CI hash: 0x4a1340 ?ForwardToData@PatrolRefData_4a1340@@QEAA_K_K@Z
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#include "PatrolRefData_4a1340.h"

// guess: hands a_arg1 to the patrol data and returns its answer.
std::uint64_t PatrolRefData_4a1340::ForwardToData(std::uint64_t a_arg1)
{
    return data.Function4a23c0(a_arg1);
}
