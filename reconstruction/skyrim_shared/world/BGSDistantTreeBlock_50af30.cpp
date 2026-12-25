// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; symbol-file names and community names through the included headers; a matched repo unit through the included header; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407b0000_0_f4_mbstarray.cpp:10
// 0x50af30 BGSDistantTreeBlock::AddType
// CI hash: 0x50af30 ?AddType@BGSDistantTreeBlock@@SAXAEBUTreeType@1@@Z
// Adapted bodies: AddType, TreeType and the pointer copy follow the cited segment of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSDistantTreeBlock_50af30.h"
namespace
{
// Memory context of the tree types.
constexpr std::uint32_t kTreeTypeContext = 0x57;
}

// Adds a kind of distant tree and makes the data that its trees share.
void BGSDistantTreeBlock::AddType(const TreeType& a_type)
{
    AutoMemContext context(kTreeTypeContext);
    g_treeTypes31f4e10.Add(a_type);
    AllocateStaticDataForTreeType(g_treeTypes31f4e10.Last());
}
