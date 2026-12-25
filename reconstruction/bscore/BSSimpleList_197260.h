// Source exposure: mixed (the pinned image listing; community headers; the public Fallout 3 sibling decompilation).
// Code origin: declarations, and the body of IsEmpty from the cited sibling; offsets and slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList, item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsEmpty: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2_2.cpp:437
#pragma once
// One node of a singly linked list; the first node is part of the owner.
template <class T>
class BSSimpleList
{
public:
    bool IsEmpty() const { return !next && !item; }

    T             item;  // 00
    BSSimpleList* next;  // 08
};
