// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Bounder_fa8f20::SetSkip, Bounder_fa8f20, Point_fa8f20, Sphere_fa8f20, Heap_fa8f20: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// x, y, z, center, radius, unk00, updateSkip, bounds, clear, Take, Release, InitHeap, a_heap, a_state, a_size, a_align, a_aligned, a_data, a_skip, a_other, count, i, g_boundHeap_369a810, g_boundHeapState_369ac98, g_origin_331c458: GUESS(low); sets the update skip and rebuilds the list of bounds
#pragma once

#include <cstddef>
#include <cstdint>

// A point or direction, copied member by member.
struct Point_fa8f20
{
    Point_fa8f20(const Point_fa8f20& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}
    Point_fa8f20& operator=(const Point_fa8f20& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern const Point_fa8f20 g_origin_331c458;  // data at 0x331c458

// The engine heap; no members are used here.
struct Heap_fa8f20
{
    void* Take(std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // callee at 0xcde250
    void Release(void* a_data, bool a_aligned);                             // callee at 0xcde6a0
};

extern Heap_fa8f20   g_boundHeap_369a810;       // data at 0x369a810
extern std::uint32_t g_boundHeapState_369ac98;  // data at 0x369ac98; 2 once the heap is ready

Heap_fa8f20* InitHeap_cde810(Heap_fa8f20* a_heap, std::uint32_t* a_state);  // callee at 0xcde810

// A bounding sphere kept on the engine heap.
struct Sphere_fa8f20
{
    Sphere_fa8f20() : center(g_origin_331c458), radius(0.0f) {}
    void clear()
    {
        center = g_origin_331c458;
        radius = 0.0f;
    }
    static void* operator new[](std::size_t a_size)
    {
        if (g_boundHeapState_369ac98 != 2) {
            InitHeap_cde810(&g_boundHeap_369a810, &g_boundHeapState_369ac98);
        }
        return g_boundHeap_369a810.Take(a_size, 0, false);
    }
    static void operator delete[](void* a_data)
    {
        if (g_boundHeapState_369ac98 != 2) {
            InitHeap_cde810(&g_boundHeap_369a810, &g_boundHeapState_369ac98);
        }
        g_boundHeap_369a810.Release(a_data, false);
    }

    Point_fa8f20 center;  // 00
    float        radius;  // 0C
};

// Partial view of Bounder_fa8f20: the skip and its bounds.
struct Bounder_fa8f20
{
    void SetSkip(std::int16_t a_skip);

    std::uint64_t  unk00[6];    // 00
    std::int16_t   updateSkip;  // 30
    Sphere_fa8f20* bounds;      // 38
};
