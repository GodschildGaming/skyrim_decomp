// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_f_f4_mbsscraparray-bstarray.cpp:11
// 0x82af50 SortedEntryArray82af50::InsertSorted
// CI hash: 0x82af50 ?InsertSorted@SortedEntryArray82af50@@QEAAXAEBUEntry82af50@@@Z
// Adapted bodies: SortedInsert, FindFirstGreaterEqualSorted, FirstObjectSortingFunctor and BSTArray::Insert of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "SortedEntryArray82af50.h"

// Puts an entry where its number belongs; an equal number goes in front of the one found.
void SortedEntryArray82af50::InsertSorted(const Entry82af50& a_entry)
{
    const std::uint32_t index = FindInsertIndex(a_entry);
    if (index != 0xFFFFFFFF && OpenSlot(index)) {
        ::new (&At(index)) Entry82af50(a_entry);
    }
}
