// Source exposure: mixed (community headers; the pinned image listing and its run-time type information; through BSTArray_3aa130.h, sibling game-code names and body).
// Code origin: explicit instantiation of the shared append template in BSTArray_3aa130.h, which is adapted from the sibling BSTArray::Add body; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x79a7f0 BSTArray<Element79a7f0,BSScrapArrayAllocator>::Add<Element79a7f0 const&>
// CI hash: 0x79a7f0 ??$Add@AEBUElement79a7f0@@@?$BSTArray@UElement79a7f0@@VBSScrapArrayAllocator@@@@QEAAIAEBUElement79a7f0@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission); the body stands in BSTArray_3aa130.h.
#include "BSTArray_79a7f0.h"

// The append of one path element to a scratch array; the body is in the template.
template std::uint32_t BSTArray<Element79a7f0, BSScrapArrayAllocator>::Add<const Element79a7f0&>(const Element79a7f0&);
