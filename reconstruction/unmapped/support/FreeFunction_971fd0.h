// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MemManager_971fd0, QueueManager_971fd0, QueueState_971fd0, FixedStr_971fd0, Str_971fd0, QueueNode_971fd0, g_memMgr_971fd0, g_memMgrState_971fd0, g_queueManager_971fd0, g_queueState_971fd0, g_defaultFixedStr_971fd0, InitMemMgr_cde810, Allocate_cde250, AllocNode_62e6a0, CopyFixedStr_eb11e0, SetString_10d710, PostNode_1b47f0, Function971fd0, unk00, slot48, unk50, slot160, data00, size08, cap0A, str10, fixedStr18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemManager_971fd0;
struct QueueManager_971fd0;
struct Str_971fd0;

struct FixedStr_971fd0
{
    const char* data00;
};
static_assert(sizeof(FixedStr_971fd0) == 0x8, "FixedStr_971fd0 size");

struct QueueState_971fd0
{
    std::uint8_t  unk00[0x48];
    std::uint64_t slot48;
    std::uint8_t  unk50[0x110];
    std::uint64_t slot160;
};
static_assert(offsetof(QueueState_971fd0, slot48) == 0x48, "QueueState_971fd0::slot48");
static_assert(offsetof(QueueState_971fd0, slot160) == 0x160, "QueueState_971fd0::slot160");

struct QueueNode_971fd0
{
    std::uint8_t    unk00[0x10];
    Str_971fd0*     str10;
    FixedStr_971fd0 fixedStr18;
};
static_assert(offsetof(QueueNode_971fd0, str10) == 0x10, "QueueNode_971fd0::str10");
static_assert(offsetof(QueueNode_971fd0, fixedStr18) == 0x18, "QueueNode_971fd0::fixedStr18");

extern MemManager_971fd0    g_memMgr_971fd0;
extern std::uint32_t        g_memMgrState_971fd0;
extern QueueManager_971fd0* g_queueManager_971fd0;
extern QueueState_971fd0*   g_queueState_971fd0;
extern FixedStr_971fd0      g_defaultFixedStr_971fd0;

void              InitMemMgr_cde810(MemManager_971fd0* a_mgr, std::uint32_t* a_state);                                 // callee: 0xcde810
void*             Allocate_cde250(MemManager_971fd0* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // callee: 0xcde250
QueueNode_971fd0* AllocNode_62e6a0(std::uint64_t* a_slot);                                                             // callee: 0x62e6a0
void              CopyFixedStr_eb11e0(FixedStr_971fd0* a_dst, const FixedStr_971fd0* a_src);                           // callee: 0xeb11e0
void              SetString_10d710(Str_971fd0* a_dst, const char* a_src, std::uint32_t a_len);                         // callee: 0x10d710
void              PostNode_1b47f0(QueueManager_971fd0* a_mgr, std::uint64_t* a_slot, std::uint32_t a_flags, QueueNode_971fd0* a_node);  // callee: 0x1b47f0

struct Str_971fd0
{
    static void* operator new(std::size_t a_size)
    {
        if (g_memMgrState_971fd0 != 2u) {
            InitMemMgr_cde810(&g_memMgr_971fd0, &g_memMgrState_971fd0);
        }
        return Allocate_cde250(&g_memMgr_971fd0, a_size, 0u, false);
    }

    explicit Str_971fd0(const char* a_str)
        : data00(nullptr)
        , size08(0u)
        , cap0A(0u)
    {
        SetString_10d710(this, a_str, 0u);
    }

    char*         data00;
    std::uint16_t size08;
    std::uint16_t cap0A;
};
static_assert(sizeof(Str_971fd0) == 0x10, "Str_971fd0 size");

void Function971fd0(void* a_unused, const char* a_str);  // compared: 0x971fd0
