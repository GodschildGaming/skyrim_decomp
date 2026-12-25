// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// RefSlotArray_4c0d10::SetSize, RefSlotArray_4c0d10, RefSlot_4c0d10, RefTarget_4c0d10: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Reserve, Grow, ReserveStorage, GrowStorage, ConstructItems, DestructItems, Clear, object, index, unk0A, references, data, capacity, size, a_count, a_size, a_start, a_minimum, a_front, a_shift, a_back, a_itemSize, ok: GUESS(low); resizes an array of counted references with a number each
#pragma once

#include <cstdint>
#include <intrin.h>

// A counted object.
struct RefTarget_4c0d10
{
    virtual ~RefTarget_4c0d10();  // 00

    // volatile: the count is changed with interlocked operations
    volatile long references;  // 08
};

// One slot: a counted reference and a number.
struct RefSlot_4c0d10
{
    ~RefSlot_4c0d10()
    {
        RefTarget_4c0d10* const held = object;
        // intrinsic: the count is shared between threads
        if (held && _InterlockedDecrement(&held->references) == 0) {
            delete held;
        }
    }

    RefTarget_4c0d10* object;  // 00
    std::uint16_t    index;   // 08
    std::uint16_t    unk0A;   // 0A
};

// The array.
struct RefSlotArray_4c0d10
{
    bool SetSize(std::uint32_t a_size);

    bool ReserveStorage(std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0cd0
    bool GrowStorage(std::uint32_t a_minimum, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_itemSize);  // callee at 0xce0d50
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count);  // callee at 0x4c0740
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count);   // callee at 0x4c0800

    bool Reserve(std::uint32_t a_count) { return ReserveStorage(a_count, sizeof(RefSlot_4c0d10)); }
    bool Grow(std::uint32_t a_minimum) { return GrowStorage(a_minimum, size, 0, 0, sizeof(RefSlot_4c0d10)); }

    // Releases every reference.
    void Clear()
    {
        if (data) {
            RefSlot_4c0d10* slot = data;
            if (size != 0) {
                std::uint64_t left = size;
                do {
                    slot->~RefSlot_4c0d10();
                    ++slot;
                } while (--left != 0);
            }
            size = 0;
        }
    }

    RefSlot_4c0d10* data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  size;      // 10
};
