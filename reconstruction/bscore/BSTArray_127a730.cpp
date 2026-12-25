// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: the array and the element come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x127a730 BSTArray<BSPlatform::TextPairEntry,BSTArrayHeapAllocator>::AddUnchecked
// CI hash: 0x127a730 ?AddUnchecked@?$BSTArray@UTextPairEntry@BSPlatform@@VBSTArrayHeapAllocator@@@@QEAAIAEBUTextPairEntry@BSPlatform@@@Z
// Adapted bodies: BSTArray::AddUnchecked after BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), without the test for memory; the body stands in BSTArray_ce0a20.h; the copy members of BSString from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 (MIT), which stand in BSString_10d710.h
#include "BSTArray_127a730.h"

// The append without a test for memory, to a heap array.
template std::uint32_t BSTArray<BSPlatform::TextPairEntry, BSTArrayHeapAllocator>::AddUnchecked(const BSPlatform::TextPairEntry&);
