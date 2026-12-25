// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_6_o2.cpp:122
// 0x524890 BSTArray::RemoveFast
// CI hash: 0x524890 ?RemoveFast@?$BSTArray@UNiPoint3@@V?$BSTSmallArrayHeapAllocator@$0GM@@@@@QEAA?AV?$BSTArrayIterator@UNiPoint3@@@@V2@@Z
// Adapted bodies: the function and the iterator follow the cited ones of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSTArray_524890.h"

template BSTArrayIterator<NiPoint3> PointArray524890::RemoveFast(BSTArrayIterator<NiPoint3> a_where);
