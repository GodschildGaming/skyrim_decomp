// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ArrayTail_ce0ab0::InsertSlot.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xce0ab0 ArrayTail_ce0ab0::InsertSlot
// CI hash: 0xce0ab0 ?InsertSlot@ArrayTail_ce0ab0@@QEAA_NAEBUArrayMemory_ce0ab0@@PEAXIII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b10e10.cpp:1
// Adapted bodies: ArrayTail_ce0ab0::InsertSlot.
#include "ArrayTail_ce0ab0.h"

// At the end only the count moves; inside, the later elements move up.
bool ArrayTail_ce0ab0::InsertSlot(const ArrayMemory_ce0ab0& a_memory, void* a_data, std::uint32_t a_capacity, std::uint32_t a_index, std::uint32_t a_elementSize)
{
    bool inserted;
    if (a_index == size) {
        std::uint32_t index = size;
        if (size < a_capacity) {
            ++size;
        } else {
            index = UINT32_MAX;
            if (a_capacity == 0) {
                if (a_memory.Allocate(1, a_elementSize)) {
                    index = 0;
                    size = 1;
                }
            } else if (a_memory.Reallocate(size + 1, size, 0, 0, a_elementSize)) {
                index = size++;
            }
        }
        inserted = index != UINT32_MAX;
    } else {
        if (size == a_capacity) {
            inserted = a_memory.Reallocate(size + 1, a_index, 1, size - a_index, a_elementSize);
            if (!inserted) {
                return inserted;
            }
        } else {
            char* const data = static_cast<char*>(a_data);
            const std::uint32_t bytes = (size - a_index) * a_elementSize;
            memmove_s(data + (a_index + 1) * a_elementSize, bytes, data + a_index * a_elementSize, bytes);
            inserted = true;
        }
        ++size;
    }
    return inserted;
}
