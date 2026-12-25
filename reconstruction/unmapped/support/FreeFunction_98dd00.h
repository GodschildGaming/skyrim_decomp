// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// g_memContext98dd00, MemContextGuard98dd00, saved, FaderNode98dd00, FaderPool98dd00, Alloc98dd00, g_faderPool98dd00, Function98dd00, unk00, val1C, val20, flag24, flag25, flag26, Submit, allocator08, Acquire: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_memContext98dd00;

struct MemContextGuard98dd00
{
    std::uint32_t saved;

    explicit MemContextGuard98dd00(std::uint32_t a_context) :
        saved(g_memContext98dd00)
    {
        g_memContext98dd00 = a_context;
    }

    ~MemContextGuard98dd00()
    {
        g_memContext98dd00 = saved;
    }
};

struct FaderNode98dd00
{
    std::uint8_t unk00[0x1C];
    float        val1C;
    float        val20;
    bool         flag24;
    bool         flag25;
    bool         flag26;

    void Submit();  // callee: 0x98ee00
};
static_assert(offsetof(FaderNode98dd00, val1C) == 0x1C, "FaderNode98dd00::val1C");
static_assert(offsetof(FaderNode98dd00, val20) == 0x20, "FaderNode98dd00::val20");
static_assert(offsetof(FaderNode98dd00, flag24) == 0x24, "FaderNode98dd00::flag24");
static_assert(offsetof(FaderNode98dd00, flag25) == 0x25, "FaderNode98dd00::flag25");
static_assert(offsetof(FaderNode98dd00, flag26) == 0x26, "FaderNode98dd00::flag26");

struct FaderPool98dd00
{
    std::uint8_t unk00[0x8];
    struct Alloc98dd00
    {
        FaderNode98dd00* Acquire();  // callee: 0x62e6a0
    } allocator08;
};
static_assert(offsetof(FaderPool98dd00, allocator08) == 0x8, "FaderPool98dd00::allocator08");

extern FaderPool98dd00* g_faderPool98dd00;

void Function98dd00(bool a_invertFlag, bool a_flagB, float a_valB, bool a_flagC, float a_valA);  // compared: 0x98dd00
