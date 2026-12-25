// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// AllocTagGuard_627b20, MgrA_627b20, Sub48_627b20, SubA8_627b20, Sub148_627b20, Str_627b20, MgrB_627b20, MgrC_627b20, Item_627b20, g_tlsTag627b20, g_mgrA_219e5c0, g_mgrB_21a05c8, g_mgrC_21a05c0, Check_1169530, Call_9a77c0, AllocItem_62e6a0, CopyStr_eb11e0, Dispatch_1b47f0, Function627b20, prevTag, unk00, sub48, unk50, subA8, unkB0, sub148, unk150, str250, str18, flag20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsTag627b20;

struct AllocTagGuard_627b20
{
    // Saves the current thread memory tag and installs a temporary tag for this scope.
    explicit AllocTagGuard_627b20(std::uint32_t a_tag) :
        prevTag(g_tlsTag627b20)
    {
        g_tlsTag627b20 = a_tag;
    }

    // Restores the saved thread memory tag.
    ~AllocTagGuard_627b20()
    {
        g_tlsTag627b20 = prevTag;
    }

    std::uint32_t prevTag;
};

struct MgrA_627b20;
struct MgrC_627b20;

struct Sub48_627b20
{
    std::uint8_t unk00[0x8];
};

struct SubA8_627b20
{
    std::uint8_t unk00[0x8];
};

struct Sub148_627b20
{
    std::uint8_t unk00[0x8];
};

struct Str_627b20
{
    const char* unk00;
};

struct MgrB_627b20
{
    std::uint8_t  unk00[0x48];
    Sub48_627b20  sub48;
    std::uint8_t  unk50[0x58];
    SubA8_627b20  subA8;
    std::uint8_t  unkB0[0x98];
    Sub148_627b20 sub148;
    std::uint8_t  unk150[0x100];
    Str_627b20    str250;
};
static_assert(offsetof(MgrB_627b20, sub48) == 0x48, "MgrB_627b20::sub48");
static_assert(offsetof(MgrB_627b20, subA8) == 0xA8, "MgrB_627b20::subA8");
static_assert(offsetof(MgrB_627b20, sub148) == 0x148, "MgrB_627b20::sub148");
static_assert(offsetof(MgrB_627b20, str250) == 0x250, "MgrB_627b20::str250");

struct Item_627b20
{
    std::uint8_t unk00[0x18];
    Str_627b20   str18;
    std::uint8_t flag20;
};
static_assert(offsetof(Item_627b20, str18) == 0x18, "Item_627b20::str18");
static_assert(offsetof(Item_627b20, flag20) == 0x20, "Item_627b20::flag20");

extern MgrA_627b20* g_mgrA_219e5c0;
extern MgrB_627b20* g_mgrB_21a05c8;
extern MgrC_627b20* g_mgrC_21a05c0;

bool         Check_1169530(MgrA_627b20* a_mgrA, Sub148_627b20* a_sub);                                     // callee: 0x1169530
void         Call_9a77c0();                                                                                // callee: 0x9a77c0
Item_627b20* AllocItem_62e6a0(Sub48_627b20* a_sub);                                                        // callee: 0x62e6a0
void         CopyStr_eb11e0(Str_627b20* a_dst, const Str_627b20* a_src);                                   // callee: 0xeb11e0
void         Dispatch_1b47f0(MgrC_627b20* a_mgrC, SubA8_627b20* a_sub, std::uint32_t a_flag, Item_627b20* a_item);  // callee: 0x1b47f0

void Function627b20();  // compared: 0x627b20
