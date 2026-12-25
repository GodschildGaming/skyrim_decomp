// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Name origins:
//   RefObj_e4f9e0: GUESS(low)
//   Elem_e4f9e0: GUESS(low)
//   Array_e4f9e0: GUESS(low)
//   Release_e4f9e0: GUESS(low)
//   Reserve_e4f9e0: GUESS(low)
//   Functione4f9e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj_e4f9e0;

void Release_e4f9e0(RefObj_e4f9e0* a_obj);

struct Elem_e4f9e0
{
    std::uint8_t unk00[0x28];
    RefObj_e4f9e0* ptr;
    std::uint8_t unk30[0x08];
};
static_assert(offsetof(Elem_e4f9e0, ptr) == 0x28, "Elem_e4f9e0::ptr offset");
static_assert(sizeof(Elem_e4f9e0) == 0x38, "Elem_e4f9e0 size");

struct Array_e4f9e0;
void Reserve_e4f9e0(Array_e4f9e0* a_self, Array_e4f9e0* a_heap, std::size_t a_newCapacity);

struct Array_e4f9e0
{
    Elem_e4f9e0* data;
    std::size_t size;
    std::size_t capacity;

    static void DestructArray(Elem_e4f9e0* a_ptr, std::size_t a_count)
    {
        a_ptr += a_count - 1;
        for (std::size_t i = 0; i < a_count; ++i, --a_ptr) {
            if (a_ptr->ptr != nullptr) {
                Release_e4f9e0(a_ptr->ptr);
            }
        }
    }

    static void ConstructArray(Elem_e4f9e0* a_ptr, std::size_t a_count)
    {
        for (std::size_t i = 0; i < a_count; ++i, ++a_ptr) {
            a_ptr->ptr = nullptr;
        }
    }
};
static_assert(offsetof(Array_e4f9e0, data) == 0x00, "Array_e4f9e0::data offset");
static_assert(offsetof(Array_e4f9e0, size) == 0x08, "Array_e4f9e0::size offset");
static_assert(offsetof(Array_e4f9e0, capacity) == 0x10, "Array_e4f9e0::capacity offset");

void Functione4f9e0(Array_e4f9e0* a_arr, std::size_t a_newSize);  // compared: 0xe4f9e0
