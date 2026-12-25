// Source exposure: mixed (community headers and pinned-image analysis; one Fallout 3 and one Fallout 4 sibling helper named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; type and member declarations from CommonLibSSE-NG.
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp resembles TestBit (found by the origin check on the merged unit; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp resembles TestBit (found by the origin check on the merged unit; not opened; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x31d370 BGSFootstepSet::~BGSFootstepSet
// 0x31cd90 BGSFootstepSet::InitializeData
// CI hash: 0x31cd90 ?InitializeData@BGSFootstepSet@@UEAAXXZ
// 0x31d180 BGSFootstepSet::InitItemImpl
#include "BGSFootstepSet.h"
// TestBit: GUESS(low); bit-index accessor following the normal card.
inline bool TestBit(std::uint32_t flags,std::uint32_t bit) { return ((flags>>bit)&1)!=0; }
BGSFootstepSet::BGSFootstepSet() { formType=static_cast<FormType>(0x6f); }

void BGSFootstepSet::InitializeData() { BGSFootstepSet{}; }


