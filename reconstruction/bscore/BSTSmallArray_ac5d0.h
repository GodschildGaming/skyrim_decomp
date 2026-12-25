// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the static object is read from the pinned image listing, its bases are those in BSTSmallArray_8be00.h (same change)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmallArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its bases are from the included header, labelled there
// Element7dcff0, unk00, unk50, unk58, unk60: GUESS(low) STANDIN; the element is not identified
// BSTSmallArray_ac5d0, Clear, a_free, T, Count: GUESS(low)
#pragma once

#include "BSTSmallArray_8be00.h"

// The element, as far as the clearing function 0x7dcff0 shows it: it releases two handles.
struct Element7dcff0
{
    std::uint8_t  unk00[0x50];  // 00
    void*         unk50;        // 50; released when set
    void*         unk58;        // 58; released when set
    std::uint64_t unk60;        // 60
};
static_assert(sizeof(Element7dcff0) == 0x68, "the element stride of 0x7dcff0");

// A small array that clears its elements itself; the template in the included header has no elements to clear.
template <class T, std::size_t Count>
class BSTSmallArray_ac5d0 : public BSTSmallArrayHeapAllocator<sizeof(T) * Count>, public BSTArrayBase_8be00
{
public:
    BSTSmallArray_ac5d0() {}
    ~BSTSmallArray_ac5d0() { Clear(true); }

    void Clear(bool a_free);  // callee at 0x7dcff0
};
static_assert(sizeof(BSTSmallArray_ac5d0<Element7dcff0, 20>) == 0x830, "BSTSmallArray_ac5d0 size");
