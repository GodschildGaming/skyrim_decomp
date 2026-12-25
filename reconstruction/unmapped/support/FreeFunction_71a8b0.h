// Source exposure: mixed (community headers; Fallout 4 sibling game-code names through the included array header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array and the byte swap come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function_71a8b0, Element_71a8b0, key, unk04, Elements_71a8b0, SwapElements_71a8b0, a_array, a_unused, a_low, a_high, a_first, a_second: GUESS(low)
// QBuffer: SIBLING(fo4-private@1b765c70, author-permission); through reconstruction/skyrim/controls/MessageHandler_fdca20.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/Unlockce0f40.h"
#include "../../skyrim/controls/MessageHandler_fdca20.h"

// An element of the array, ordered by its leading word.
struct Element_71a8b0
{
    std::uint32_t key;      // 00
    std::uint8_t unk04[0xC];  // 04
};
static_assert(sizeof(Element_71a8b0) == 0x10, "element size");

// The elements of the array, read again at every use.
inline Element_71a8b0* Elements_71a8b0(BSTArray<Element_71a8b0, BSTArrayHeapAllocator>& a_array)
{
    return static_cast<Element_71a8b0*>(a_array.QBuffer());
}

// Exchanges two elements byte for byte.
inline void SwapElements_71a8b0(Element_71a8b0* a_first, Element_71a8b0* a_second)
{
    std::uint8_t buffer[sizeof(Element_71a8b0)];
    Unlockce0f40::Functionce0f40(a_first, a_second, buffer, sizeof(Element_71a8b0));
}

// Splits the range around its first element and returns that element's final index.
std::uint32_t Function_71a8b0(BSTArray<Element_71a8b0, BSTArrayHeapAllocator>& a_array, void* a_unused,
    std::uint32_t a_low, std::uint32_t a_high);
