// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function39aee0, Item_39aee0, Base_39aee0, HeapFree_39aee0, Container_39aee0, InitHeap_39aee0, FreeHeap_39aee0, g_heap_39aee0, g_heapState_39aee0, ptr00, items10, count18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void InitHeap_39aee0(void* a_heap, std::uint32_t* a_state);
void FreeHeap_39aee0(void* a_heap, void* a_ptr, std::uint32_t a_flag);

extern std::uint8_t g_heap_39aee0;
extern std::uint32_t g_heapState_39aee0;

struct Item_39aee0
{
    std::uint8_t unk00[0x60];

    ~Item_39aee0();
};
static_assert(sizeof(Item_39aee0) == 0x60, "Item_39aee0 size");

struct Base_39aee0
{
    std::uint8_t unk00[0x10];

    ~Base_39aee0();
};
static_assert(sizeof(Base_39aee0) == 0x10, "Base_39aee0 size");

struct HeapFree_39aee0
{
    Item_39aee0** ptr00;

    // Releases ptr00 to the global heap on destruction.
    inline ~HeapFree_39aee0()
    {
        if (g_heapState_39aee0 != 2u) {
            InitHeap_39aee0(&g_heap_39aee0, &g_heapState_39aee0);
        }
        FreeHeap_39aee0(&g_heap_39aee0, ptr00, 0u);
    }
};

struct Container_39aee0 : Base_39aee0
{
    Item_39aee0** items10;
    std::uint32_t count18;
    std::uint32_t unk1C;
};
static_assert(offsetof(Container_39aee0, items10) == 0x10, "Container_39aee0::items10 offset");
static_assert(offsetof(Container_39aee0, count18) == 0x18, "Container_39aee0::count18 offset");

// noexcept: matches verified __std_terminate unwind state in pack/report EH metadata.
void Function39aee0(Container_39aee0* a_container) noexcept;  // compared: 0x39aee0
