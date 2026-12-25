// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Elem_d73df0, DynArr_d73df0, Arr_d73df0, word00, word08, word10, data00, size08, cap10, Reserve, ResizeNoConstruct, PushBack, size00, overflow08, inline20, Functiond73df0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem_d73df0
{
    std::uint64_t word00;
    std::uint64_t word08;
    std::uint64_t word10;
};

static_assert(sizeof(Elem_d73df0) == 0x18, "layout");

struct DynArr_d73df0
{
    Elem_d73df0* data00;
    std::size_t size08;
    std::size_t cap10;

    void Reserve(void* a_heapAddr, std::size_t a_newCap);

    // Adjusts the logical size and updates capacity when shrinking below half or growing past capacity.
    inline void ResizeNoConstruct(std::size_t a_newSize)
    {
        const std::size_t oldSize = size08;
        if (a_newSize < oldSize) {
            if (a_newSize < (cap10 >> 1)) {
                Reserve(this, a_newSize);
            }
        } else if (a_newSize >= cap10) {
            Reserve(this, a_newSize + (a_newSize >> 2));
        }
        size08 = a_newSize;
    }

    // Appends one element to the overflow array after growing storage as needed.
    inline void PushBack(const Elem_d73df0& a_elem)
    {
        const std::size_t newSize = size08 + 1u;
        ResizeNoConstruct(newSize);
        data00[newSize - 1u] = a_elem;
    }
};

static_assert(offsetof(DynArr_d73df0, size08) == 0x08, "layout");
static_assert(offsetof(DynArr_d73df0, cap10) == 0x10, "layout");

struct Arr_d73df0
{
    std::size_t size00;
    DynArr_d73df0 overflow08;
    Elem_d73df0 inline20[16];
};

static_assert(offsetof(Arr_d73df0, overflow08) == 0x08, "layout");
static_assert(offsetof(Arr_d73df0, inline20) == 0x20, "layout");

void Functiond73df0(Arr_d73df0* a_self, const Elem_d73df0* a_elem);
