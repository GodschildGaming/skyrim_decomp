// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Count_7daac0, ScrapArr_7daac0, Mgr1_7daac0, Mgr2_7daac0, g_mgr1_31e09f8, g_mgr2_31e0b30, FreeArr_ce11f0, Call543cd0, Callbe77e0, Function7daac0, value00, alloc00, data08, cap10, unk14, count18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ScrapArr_7daac0;
struct Mgr1_7daac0;
struct Mgr2_7daac0;

void FreeArr_ce11f0(ScrapArr_7daac0* a_arr);                                                      // callee: 0xce11f0
void Call543cd0(Mgr1_7daac0* a_mgr, void* a_p1, void* a_p2, ScrapArr_7daac0* a_arr);              // callee: 0x543cd0
bool Callbe77e0(Mgr2_7daac0* a_mgr, std::uint32_t a_p1, ScrapArr_7daac0* a_arr, void* a_p3);      // callee: 0xbe77e0

struct Count_7daac0
{
    Count_7daac0();   // callee: 0xce0970
    ~Count_7daac0();  // callee: 0xce0ca0

    std::uint32_t value00;
};
static_assert(sizeof(Count_7daac0) == 0x4, "Count_7daac0 size");

struct ScrapArr_7daac0
{
    // Initializes an empty scrap array and its count subobject.
    ScrapArr_7daac0() :
        alloc00(nullptr),
        data08(nullptr),
        cap10(0u),
        count18()
    {
    }

    // Releases the array buffer and resets the count when allocated, before destroying count18.
    ~ScrapArr_7daac0()
    {
        if (data08 != nullptr) {
            FreeArr_ce11f0(this);
            count18.value00 = 0u;
        }
    }

    void*         alloc00;
    void*         data08;
    std::uint32_t cap10;
    std::uint32_t unk14;
    Count_7daac0  count18;
};
static_assert(offsetof(ScrapArr_7daac0, data08) == 0x8, "ScrapArr_7daac0::data08");
static_assert(offsetof(ScrapArr_7daac0, cap10) == 0x10, "ScrapArr_7daac0::cap10");
static_assert(offsetof(ScrapArr_7daac0, count18) == 0x18, "ScrapArr_7daac0::count18");

extern Mgr1_7daac0* g_mgr1_31e09f8;
extern Mgr2_7daac0* g_mgr2_31e0b30;

bool Function7daac0(void* a_p1, void* a_p2, std::uint32_t a_p3, void* a_p4);  // compared: 0x7daac0
