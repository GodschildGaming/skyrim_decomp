// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione06ca0, Elemente06ca0, Arraye06ca0, Ownere06ca0, Reserve, DestructArray, ResizeNoConstruct, PushBack, unk08, data, size, capacity, unk00, entries, a_heapAddr, a_newCapacity, a_ptr, a_count, a_newSize, a_value, a_self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class Elemente06ca0
{
public:
    Elemente06ca0(const Elemente06ca0& a_value);
    virtual ~Elemente06ca0();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Elemente06ca0) == 0x20, "Elemente06ca0 size");

struct Arraye06ca0
{
    void Reserve(const void* a_heapAddr, std::size_t a_newCapacity);

    static void DestructArray(Elemente06ca0* a_ptr, std::size_t a_count)
    {
        a_ptr += a_count - 1;
        for (std::size_t i = 0; i < a_count; ++i, --a_ptr) {
            a_ptr->~Elemente06ca0();
        }
    }

    void ResizeNoConstruct(std::size_t a_newSize)
    {
        const std::size_t oldSize = size;
        if (a_newSize < oldSize) {
            DestructArray(data + a_newSize, oldSize - a_newSize);
            if (a_newSize < (capacity >> 1)) {
                Reserve(this, a_newSize);
            }
        } else if (a_newSize >= capacity) {
            Reserve(this, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
    }

    void PushBack(const Elemente06ca0& a_value)
    {
        ResizeNoConstruct(size + 1);
        new (&data[size - 1]) Elemente06ca0(a_value);
    }

    Elemente06ca0* data;   // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};

struct Ownere06ca0
{
    std::uint8_t unk00[0xA0];  // 00
    Arraye06ca0 entries;       // A0
};
static_assert(offsetof(Ownere06ca0, entries) == 0xA0, "entries offset");

std::uint32_t Functione06ca0(Ownere06ca0* a_self, const Elemente06ca0& a_value);  // compared: 0xe06ca0
