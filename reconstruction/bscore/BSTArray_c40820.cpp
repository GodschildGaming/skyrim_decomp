// Source exposure: mixed (the pinned image listing; fo4-private and CommonLibSSE-NG declarations through the included merged headers).
// Code origin: original reconstruction from the pinned image listing; the compared body is an instantiation of BSTArray::Add in the merged reconstruction/bscore/BSTArray_4e9760.h, which was adapted from fo4-private@1b765c70 (author-permission).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc40820 BSTArray::Add
// CI hash: 0xc40820 ??$Add@AEBUNamedNumberc40820@@@?$BSTArray@UNamedNumberc40820@@VBSScrapArrayAllocator@@@@QEAAIAEBUNamedNumberc40820@@@Z
// Adapted bodies: BSTArray::Add, instantiated from the merged reconstruction/bscore/BSTArray_4e9760.h (from fo4-private@1b765c70, author-permission)
#include "BSTArray_c40820.h"

// Appends a copy of a name with a number to a scratch array.
template std::uint32_t BSTArray<NamedNumberc40820, BSScrapArrayAllocator>::Add<const NamedNumberc40820&>(const NamedNumberc40820& a_arg);
