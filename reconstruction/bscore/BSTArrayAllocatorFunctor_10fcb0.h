// Source exposure: mixed (matched repo units, one of them adapted from sibling fo4-private; community headers; the pinned image listing and its run-time type information).
// Code origin: the functor template and its base come from bscore/BSTArray_3aa130.h; the two classes below repeat their declarations.
// Adapted bodies: the compared bodies, from their twins 0x4e2f90 (skyrim/ai/movement/Unlock4e2f90) and 0x226c00 (gamebryo/nianimation/Owner226c00).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayAllocatorFunctor_10fcb0, IAllocatorFunctor_10fd60: GUESS(low); suffixed names; the stored tables belong to BSTArrayAllocatorFunctor and BSTArrayBase::IAllocatorFunctor by their run-time type information
// BSTArrayAllocatorFunctor: SIBLING(fo4-private@1b765c70, author-permission); declarations, through bscore/BSTArray_3aa130.h
// Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pAllocator, a_allocator, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount: GUESS(low); the names are those of bscore/BSTArray_3aa130.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (declarations, through bscore/BSTArray_3aa130.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSScrapArrayAllocator.h"
#include "BSTArray_3aa130.h"

// How the growth step reaches an array's storage. The merged class has no declared constructor, so none can be defined for it.
struct IAllocatorFunctor_10fd60
{
    IAllocatorFunctor_10fd60();

    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~IAllocatorFunctor_10fd60();
};
static_assert(sizeof(IAllocatorFunctor_10fd60) == 0x8, "IAllocatorFunctor_10fd60 size");

// Forwards the growth step's calls to a scratch-heap allocator. The merged specialisation defines its constructor inline.
struct BSTArrayAllocatorFunctor_10fcb0 : public BSTArrayBase::IAllocatorFunctor
{
    BSTArrayAllocatorFunctor_10fcb0(BSScrapArrayAllocator* a_allocator);
    ~BSTArrayAllocatorFunctor_10fcb0() override;

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    BSScrapArrayAllocator* pAllocator;  // 08
};
static_assert(sizeof(BSTArrayAllocatorFunctor_10fcb0) == 0x10, "BSTArrayAllocatorFunctor_10fcb0 size");
