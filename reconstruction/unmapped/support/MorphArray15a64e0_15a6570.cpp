// Source exposure: mixed (sibling sources; the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: adapted from the cited sibling body; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142930000_6_o2_mbstarray.cpp:8
// 0x15a6570 MorphArray15a64e0<StatisticalMorph15a6570>::ConstructDefaultItems
// CI hash: 0x15a6570 ?ConstructDefaultItems@?$MorphArray15a64e0@UStatisticalMorph15a6570@@@@QEAAXII@Z
// Adapted bodies: ConstructDefaultItems, in the included header.
#include "MorphArray15a64e0_15a6570.h"

// Builds statistical morphs without a name or vertices.
template void MorphArray15a64e0<StatisticalMorph15a6570>::ConstructDefaultItems(std::uint32_t a_start, std::uint32_t a_count);
