// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function148d2d0, Elem_148d2d0, SmallArr_148d2d0, DestroyElem_148d2d0, InitHeap_148d2d0, FreeHeap_148d2d0, g_heap_148d2d0, g_heapState_148d2d0, Clear, ptr00, count00, cap04, single08, arr08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void DestroyElem_148d2d0(void* a_elem);
void InitHeap_148d2d0(void* a_heap, std::uint32_t* a_state);
void FreeHeap_148d2d0(void* a_heap, void* a_ptr, std::uint32_t a_flag);

extern std::uint8_t g_heap_148d2d0;
extern std::uint32_t g_heapState_148d2d0;

struct Elem_148d2d0
{
    void* ptr00;

    // Releases the stored element pointer via DestroyElem_148d2d0.
    inline ~Elem_148d2d0()
    {
        DestroyElem_148d2d0(ptr00);
    }
};
static_assert(sizeof(Elem_148d2d0) == 0x08, "Elem_148d2d0 size");

struct SmallArr_148d2d0
{
    std::uint32_t count00;
    std::uint32_t cap04;
    union
    {
        Elem_148d2d0 single08;
        Elem_148d2d0* arr08;
    };

    // Destroys all elements in inline or heap storage and clears the array header.
    inline void Clear()
    {
        std::uint32_t count = count00;
        if (count == 1u) {
            single08.~Elem_148d2d0();
        } else if (count > 1u) {
            for (std::uint32_t i = 0u; i < count00; ++i) {
                arr08[i].~Elem_148d2d0();
            }
            Elem_148d2d0* buf = arr08;
            if (g_heapState_148d2d0 != 2u) {
                InitHeap_148d2d0(&g_heap_148d2d0, &g_heapState_148d2d0);
            }
            FreeHeap_148d2d0(&g_heap_148d2d0, buf, 0u);
        }
        count00 = 0u;
        cap04 = 0u;
    }
};
static_assert(offsetof(SmallArr_148d2d0, count00) == 0x00, "SmallArr_148d2d0::count00 offset");
static_assert(offsetof(SmallArr_148d2d0, cap04) == 0x04, "SmallArr_148d2d0::cap04 offset");
static_assert(offsetof(SmallArr_148d2d0, single08) == 0x08, "SmallArr_148d2d0::single08 offset");

void Function148d2d0(SmallArr_148d2d0* a_arr);  // compared: 0x148d2d0
