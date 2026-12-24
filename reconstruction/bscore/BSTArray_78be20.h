// Source exposure: mixed (community headers; the pinned image listing and its run-time type information; a matched unit's array declarations; the Fallout 4 sibling, through that unit).
// Code origin: original reconstruction from the pinned image listing; the array declarations come from reconstruction/bscore/BSTArray_3aa130.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray: EXE_RTTI
// BSTArray::clear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefrHeader78be20, RefrHeader78be20::unk08, Refr78be20, Element78be20, Element78be20::ref, Element78be20::unk08, BSTArray::DestroyElements, a_deallocate, element, count, left: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTArray_3aa130.h"
#include "../skyrim_shared/refs/BSPointerHandleLookup.h"

// The part of a reference that precedes its reference count.
struct RefrHeader78be20
{
    virtual ~RefrHeader78be20();
    std::uint8_t unk08[0x18];  // 08
};

// A counted game reference.
struct Refr78be20 : RefrHeader78be20, BSHandleRefObject
{
};

// A slot that holds one counted reference and eight more bytes.
struct Element78be20
{
    NiPointer<Refr78be20> ref;    // 00
    std::uint64_t         unk08;  // 08
};
static_assert(sizeof(Element78be20) == 0x10, "Element78be20 size");

template <>
class BSTArray<Element78be20, BSTArrayHeapAllocator> : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Ends the life of every element.
    void DestroyElements()
    {
        Element78be20*      element = static_cast<Element78be20*>(QBuffer());
        const std::uint32_t count = iSize;
        if (count != 0) {
            std::size_t left = count;
            do {
                element->~Element78be20();
                ++element;
            } while (--left != 0);
        }
    }

    // Destroys the elements and empties the array, giving the block back when asked.
    void clear(bool a_deallocate);  // compared: 0x78be20
};
