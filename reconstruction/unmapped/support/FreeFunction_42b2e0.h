// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Alloc_42b2e0, Count_42b2e0, Arr00_42b2e0, Arr18_42b2e0, Arr30_42b2e0, Obj_42b2e0, Clear00_42c4a0, Clear18_42c550, Free30_ce0ed0, data00, cap08, unk0C, value00, alloc00, count10, arr00, arr18, arr30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Arr00_42b2e0;
struct Arr18_42b2e0;
struct Arr30_42b2e0;

void Clear00_42c4a0(Arr00_42b2e0* a_arr, bool a_release);  // callee: 0x42c4a0
void Clear18_42c550(Arr18_42b2e0* a_arr, bool a_release);  // callee: 0x42c550
void Free30_ce0ed0(Arr30_42b2e0* a_arr);                   // callee: 0xce0ed0

struct Alloc_42b2e0
{
    ~Alloc_42b2e0();  // callee: 0xce0f30

    void*         data00;
    std::uint32_t cap08;
    std::uint32_t unk0C;
};
static_assert(sizeof(Alloc_42b2e0) == 0x10, "Alloc_42b2e0 size");

struct Count_42b2e0
{
    ~Count_42b2e0();  // callee: 0xce0ca0

    std::uint32_t value00;
};
static_assert(sizeof(Count_42b2e0) == 0x4, "Count_42b2e0 size");

struct Arr00_42b2e0
{
    ~Arr00_42b2e0()
    {
        Clear00_42c4a0(this, true);
    }

    Alloc_42b2e0 alloc00;
    Count_42b2e0 count10;
};
static_assert(sizeof(Arr00_42b2e0) == 0x18, "Arr00_42b2e0 size");
static_assert(offsetof(Arr00_42b2e0, count10) == 0x10, "Arr00_42b2e0::count10");

struct Arr18_42b2e0
{
    ~Arr18_42b2e0()
    {
        Clear18_42c550(this, true);
    }

    Alloc_42b2e0 alloc00;
    Count_42b2e0 count10;
};
static_assert(sizeof(Arr18_42b2e0) == 0x18, "Arr18_42b2e0 size");
static_assert(offsetof(Arr18_42b2e0, count10) == 0x10, "Arr18_42b2e0::count10");

struct Arr30_42b2e0
{
    ~Arr30_42b2e0()
    {
        if (alloc00.data00 != nullptr) {
            Free30_ce0ed0(this);
            count10.value00 = 0u;
        }
    }

    Alloc_42b2e0 alloc00;
    Count_42b2e0 count10;
};
static_assert(sizeof(Arr30_42b2e0) == 0x18, "Arr30_42b2e0 size");
static_assert(offsetof(Arr30_42b2e0, count10) == 0x10, "Arr30_42b2e0::count10");

struct Obj_42b2e0
{
    ~Obj_42b2e0();  // compared: 0x42b2e0

    Arr00_42b2e0 arr00;
    Arr18_42b2e0 arr18;
    Arr30_42b2e0 arr30;
};
static_assert(sizeof(Obj_42b2e0) == 0x48, "Obj_42b2e0 size");
static_assert(offsetof(Obj_42b2e0, arr18) == 0x18, "Obj_42b2e0::arr18");
static_assert(offsetof(Obj_42b2e0, arr30) == 0x30, "Obj_42b2e0::arr30");
