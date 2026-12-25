// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MemMgr_268130, MemMgr_268130::unk00, g_memMgr_268130, g_memInit_268130, InitMem_268130, AllocMem_268130, CopyMem_268130, Elem_268130, Elem_268130::value, Elem_268130::operator new[], Obj_268130, Obj_268130::f00, Obj_268130::f08, Obj_268130::f10, Obj_268130::ptr18, Obj_268130::count20, Obj_268130::f21, Obj_268130::f22, Obj_268130::f23, a_mgr, a_state, a_size, a_align, a_aligned, a_dst, a_dstSize, a_src, a_srcSize, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_268130
{
    std::uint8_t unk00;  // 00
};

extern MemMgr_268130 g_memMgr_268130;
extern std::uint32_t g_memInit_268130;

void  InitMem_268130(MemMgr_268130* a_mgr, std::uint32_t* a_state);
void* AllocMem_268130(MemMgr_268130* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);
int   CopyMem_268130(void* a_dst, std::size_t a_dstSize, const void* a_src, std::size_t a_srcSize);

struct Elem_268130
{
    std::uint64_t value;  // 00

    static void* operator new[](std::size_t a_size)
    {
        if (g_memInit_268130 != 2) {
            InitMem_268130(&g_memMgr_268130, &g_memInit_268130);
        }
        return AllocMem_268130(&g_memMgr_268130, a_size, 0, false);
    }
};
static_assert(sizeof(Elem_268130) == 0x08, "Elem_268130 size");

struct Obj_268130
{
    std::uint64_t f00;      // 00
    std::uint64_t f08;      // 08
    std::uint64_t f10;      // 10
    Elem_268130*  ptr18;    // 18
    std::uint8_t  count20;  // 20
    std::uint8_t  f21;      // 21
    std::uint8_t  f22;      // 22
    std::uint8_t  f23;      // 23

    Obj_268130(const Obj_268130& a_other);  // compared: 0x268130
};
static_assert(offsetof(Obj_268130, ptr18) == 0x18, "Obj_268130::ptr18 offset");
static_assert(offsetof(Obj_268130, count20) == 0x20, "Obj_268130::count20 offset");
static_assert(offsetof(Obj_268130, f23) == 0x23, "Obj_268130::f23 offset");
