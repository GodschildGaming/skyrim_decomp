// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and 2013 linker map names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_4_f5_mbsscraparray-bstarray-nipoint3ops-nipoint3.cpp:15
// 0x2d3e00 BSTArray2d3e00<float>::AddN
// CI hash: 0x2d3e00 ?AddN@?$BSTArray2d3e00@M@@QEAAIAEBMI@Z
// Adapted bodies: BSTArray2d3e00::AddN and BSTArray2d3e00::ConstructItems in the header follow the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSTArray2d3e00.h"

template std::uint32_t BSTArray2d3e00<float>::AddN(const float& a_value, std::uint32_t a_count);
