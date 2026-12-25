// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; a matched repo unit adapted from another sibling, through the included header; community headers through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140420000_1_f4_mbstarray.cpp:246
// 0x3287b0 BSTArray3287b0<unsigned int,BSTArrayHeapAllocator>::Add
// CI hash: 0x3287b0 ?Add@?$BSTArray3287b0@IVBSTArrayHeapAllocator@@@@QEAAIAEBI@Z
// 0x4c0410 BSTArray3287b0<unsigned short,BSTArrayHeapAllocator>::Add
// CI hash: 0x4c0410 ?Add@?$BSTArray3287b0@GVBSTArrayHeapAllocator@@@@QEAAIAEBG@Z
// 0x4c0500 BSTArray3287b0<Point4c0500,BSTArrayHeapAllocator>::Add
// CI hash: 0x4c0500 ?Add@?$BSTArray3287b0@UPoint4c0500@@VBSTArrayHeapAllocator@@@@QEAAIAEBUPoint4c0500@@@Z
// Adapted bodies: Add, AddUninitialized and ConstructItems follow the cited array template of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSTArray_3287b0.h"
// Appends for arrays of 32-bit numbers, 16-bit numbers and points.
template std::uint32_t BSTArray3287b0<std::uint32_t, BSTArrayHeapAllocator>::Add(const std::uint32_t&);
template std::uint32_t BSTArray3287b0<std::uint16_t, BSTArrayHeapAllocator>::Add(const std::uint16_t&);
template std::uint32_t BSTArray3287b0<Point4c0500, BSTArrayHeapAllocator>::Add(const Point4c0500&);
