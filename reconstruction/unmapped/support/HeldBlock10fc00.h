// Source exposure: mixed (the pinned image listing; through MemoryManager.h, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the release follows the matched 0x10d6a0 (reconstruction/unmapped/support/Function_10d6a0.cpp).
// SPDX-License-Identifier: CC0-1.0
// HeldBlock10fc00, HeldBlock10fc00::Reset, Tag10fc00, Tag144a00, HeldBlock118280, DestroyHeldBlocks118280, ptr, unk08, a_first, a_last: GUESS(low) STANDIN
// FreeHeldBlock10fc00, a_block: GUESS(low); a terminate state shows a noexcept boundary existed, not where it was or what it was called
#pragma once

#include <cstdint>

#include "../../bscore/MemoryManager.h"

// noexcept: the target's exception data has a terminate state covering this call
inline void FreeHeldBlock10fc00(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// The image has the reset twice, so the holder is a template with two tags.
struct Tag10fc00;
struct Tag144a00;

// Holds one block of the process allocator.
template <class T>
class HeldBlock10fc00
{
public:
    // Gives the block back and leaves the holder empty.
    // noexcept: the target's exception data has a terminate state over the setup call too
    HeldBlock10fc00& Reset() noexcept
    {
        void* block = ptr;
        if (block) {
            FreeHeldBlock10fc00(block);
            ptr = nullptr;
        }
        return *this;
    }

    void* ptr;  // 00
};

// An array element that holds one block.
struct HeldBlock118280
{
    ~HeldBlock118280()
    {
        void* block = ptr;
        if (block) {
            FreeHeldBlock10fc00(block);
            ptr = nullptr;
        }
    }

    void*         ptr;    // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(HeldBlock118280) == 0x10, "the step between two elements");

// Destroys the elements from a_first up to a_last.
void DestroyHeldBlocks118280(HeldBlock118280* a_first, HeldBlock118280* a_last);  // compared: 0x118280
