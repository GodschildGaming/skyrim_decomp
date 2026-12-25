// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond50df0, RefCountObjectd50df0, Entryd50df0, ArrayDatad50df0, Release, Reserve, DestructArray, unk00, object, data, size, capacity, a_self, a_newSize, a_heapAddr, a_newCapacity, a_ptr, a_count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefCountObjectd50df0
{
    void Release();
};

struct Entryd50df0
{
    static void DestructArray(Entryd50df0* a_ptr, std::size_t a_count)
    {
        a_ptr += a_count - 1;
        for (std::size_t i = 0; i < a_count; ++i, --a_ptr) {
            if (a_ptr->object) {
                a_ptr->object->Release();
            }
        }
    }

    std::uint64_t unk00;          // 00
    RefCountObjectd50df0* object; // 08
};

struct ArrayDatad50df0
{
    void Reserve(const void* a_heapAddr, std::size_t a_newCapacity);

    Entryd50df0* data;     // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};

void Functiond50df0(ArrayDatad50df0* a_self, std::size_t a_newSize);  // compared: 0xd50df0
