// Source exposure: mixed (sibling sources; the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: adapted from the cited sibling body; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142930000_5_o2.cpp:470
// 0x15a64e0 MorphArray15a64e0<DifferenceMorph15a64e0>::ConstructDefaultItems
// CI hash: 0x15a64e0 ?ConstructDefaultItems@?$MorphArray15a64e0@UDifferenceMorph15a64e0@@@@QEAAXII@Z
// Adapted bodies: ConstructDefaultItems, from the FffTriDiffMorphArray member of that name.
#include "MorphArray15a64e0.h"

// Builds difference morphs without a name or vertices.
template void MorphArray15a64e0<DifferenceMorph15a64e0>::ConstructDefaultItems(std::uint32_t a_start, std::uint32_t a_count);
