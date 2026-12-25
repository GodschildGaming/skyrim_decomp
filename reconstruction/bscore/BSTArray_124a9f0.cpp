// Source exposure: mixed (matched repo units, one adapted from a sibling, fo4-private through the included header; community headers; the pinned image listing and its run-time type information).
// Code origin: explicit instantiation of the scratch-array BSTArray::Add template of reconstruction/bscore/BSTArray_4e9760.h (adapted there from the sibling); the element stand-in is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x124a9f0 BSTArray<Element124a9f0,BSScrapArrayAllocator>::Add<Element124a9f0 const&>
// CI hash: 0x124a9f0 ??$Add@AEBUElement124a9f0@@@?$BSTArray@UElement124a9f0@@VBSScrapArrayAllocator@@@@QEAAIAEBUElement124a9f0@@@Z
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission); through reconstruction/bscore/BSTArray_4e9760.h, the body stands in the headers.
#include "BSTArray_124a9f0.h"

// Appends a copy of the element and returns its index, or 0xFFFFFFFF when there is no room.
template std::uint32_t BSTArray<Element124a9f0, BSScrapArrayAllocator>::Add<const Element124a9f0&>(const Element124a9f0&);
