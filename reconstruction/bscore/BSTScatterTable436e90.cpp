// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public Fallout 3 sibling decompilation and the public New Vegas sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_4_f4_mbsfixedstring.cpp:255
// 0x436e90 BSTScatterTable436e90<HeldValue436e90<MorphData436e90>>::RemoveAtImpl
// CI hash: 0x436e90 ?RemoveAtImpl@?$BSTScatterTable436e90@V?$HeldValue436e90@VMorphData436e90@@@@@@QEAA?AUIterator@1@AEBU21@@Z
// 0x44b400 BSTScatterTable436e90<HeldValue436e90<BGSAttackData>>::RemoveAtImpl
// CI hash: 0x44b400 ?RemoveAtImpl@?$BSTScatterTable436e90@V?$HeldValue436e90@VBGSAttackData@@@@@@QEAA?AUIterator@1@AEBU21@@Z
// Adapted bodies: BSTScatterTable436e90::RemoveAtImpl in the header follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSTScatterTable436e90.h"

template BSTScatterTable436e90<HeldValue436e90<MorphData436e90>>::Iterator
BSTScatterTable436e90<HeldValue436e90<MorphData436e90>>::RemoveAtImpl(const Iterator& a_position);
template BSTScatterTable436e90<HeldValue436e90<BGSAttackData>>::Iterator
BSTScatterTable436e90<HeldValue436e90<BGSAttackData>>::RemoveAtImpl(const Iterator& a_position);
