// Source exposure: mixed (community headers; the pinned image listing and its run-time type information; through BSTArray_3aa130.h, sibling game-code names and body).
// Code origin: original declarations from the pinned image listing; the append body is the shared one in BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount: GUESS(low); parameter names
// BSTArray: EXE_RTTI
// BSScrapArrayAllocator: EXE_RTTI STANDIN
// BSTArray::Add, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission); as labelled in BSTArray_3aa130.h, where the Add body stands
// Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScrapHeap, pAllocator, pBuffer, iAllocSize: GUESS(low); the names BSTArray_3aa130.h uses
// Element79a7f0, path, unk30, unk34, unk38, unk3C, a_source: STANDIN GUESS(low)
#pragma once

#include <cstdint>

#include "BSTArray_3aa130.h"
#include "../skyrim_shared/pathfinding/Unlock11b6600.h"

class ScrapHeap;

// The scratch-heap block of an engine array, as far as appending needs it.
class BSScrapArrayAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The elements.
    void* QBuffer() { return pBuffer; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    ScrapHeap*    pAllocator;  // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};

// A path block followed by four words.
struct Element79a7f0
{
    // Copies the path through its own copy function, then the four words.
    Element79a7f0(const Element79a7f0& a_source)
    {
        Unlock11b6600::Function11b6600(&path, &a_source.path);
        unk30 = a_source.unk30;
        unk34 = a_source.unk34;
        unk38 = a_source.unk38;
        unk3C = a_source.unk3C;
    }

    Path11b6600   path;   // 00
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
};
static_assert(sizeof(Element79a7f0) == 0x40, "Element79a7f0 size");
