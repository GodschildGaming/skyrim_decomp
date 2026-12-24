// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; sibling game-code names and body through bscore/BSTArray_3aa130.h).
// Code origin: the append body is the BSTArray::Add template of bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x120a020 BSTArray<BSPathingLocation,BSScrapArrayAllocator>::Add<BSPathingLocation const&>
// CI hash: 0x120a020 ??$Add@AEBVBSPathingLocation@@@?$BSTArray@VBSPathingLocation@@VBSScrapArrayAllocator@@@@QEAAIAEBVBSPathingLocation@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission); the body stands in bscore/BSTArray_3aa130.h.
#include "BSScrapArrayAllocator_120a020.h"

// The scratch array of pathing locations whose append the image keeps out of line.
template std::uint32_t BSTArray<BSPathingLocation, BSScrapArrayAllocator>::Add<const BSPathingLocation&>(const BSPathingLocation&);
