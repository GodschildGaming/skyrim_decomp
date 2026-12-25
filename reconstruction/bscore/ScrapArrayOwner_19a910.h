// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArray19a910, BSScrapArray19a910::~BSScrapArray19a910: GUESS(low) STANDIN; the scratch array of BSTArray.h, for elements with a destructor
// FixedString260: declared in bsscript/ConsoleFunctions_37fdb0.h; guess: an element of this size with this destructor
// ScrapArrayOwner_19a910, ScrapArrayOwner_19a910::items: GUESS(low) STANDIN; the owner is not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bsscript/ConsoleFunctions_37fdb0.h"
#include "BSTArray.h"

template <class T>
class BSScrapArray19a910 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Destroys the elements and gives the block back.
    ~BSScrapArray19a910()
    {
        if (data) {
            T* const            elements = static_cast<T*>(data);
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                elements[i].~T();
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSScrapArray19a910<FixedString260>) == 0x20, "BSScrapArray size");

// A class that is not identified; the array is its only known member.
class ScrapArrayOwner_19a910
{
public:
    ~ScrapArrayOwner_19a910();

    BSScrapArray19a910<FixedString260> items;  // 00
};
