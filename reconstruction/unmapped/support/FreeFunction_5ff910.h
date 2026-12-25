// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MemManager_5ff910, MemBlock_5ff910, Owner_5ff910, g_memMgr_5ff910, g_memMgrState_5ff910, InitMemMgr_cde810, Deallocate_cde6a0, Allocate_cde250, CopyMemory_10c240, Function5ff910, unk00, buf60, size68: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemManager_5ff910;

extern MemManager_5ff910 g_memMgr_5ff910;
extern std::uint32_t     g_memMgrState_5ff910;

void  InitMemMgr_cde810(MemManager_5ff910* a_mgr, std::uint32_t* a_state);                                 // callee: 0xcde810
void  Deallocate_cde6a0(MemManager_5ff910* a_mgr, void* a_ptr, bool a_aligned);                            // callee: 0xcde6a0
void* Allocate_cde250(MemManager_5ff910* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // callee: 0xcde250
void  CopyMemory_10c240(void* a_dst, std::size_t a_dstSize, const void* a_src, std::size_t a_count);       // callee: 0x10c240

struct MemBlock_5ff910
{
    static void operator delete(void* a_ptr)
    {
        if (g_memMgrState_5ff910 != 2u) {
            InitMemMgr_cde810(&g_memMgr_5ff910, &g_memMgrState_5ff910);
        }
        Deallocate_cde6a0(&g_memMgr_5ff910, a_ptr, false);
    }
};

struct Owner_5ff910
{
    std::uint8_t     unk00[0x60];
    MemBlock_5ff910* buf60;
    std::size_t      size68;
};
static_assert(offsetof(Owner_5ff910, buf60) == 0x60, "Owner_5ff910::buf60");
static_assert(offsetof(Owner_5ff910, size68) == 0x68, "Owner_5ff910::size68");

void Function5ff910(Owner_5ff910* a_self, const void* a_data, std::size_t a_size);  // compared: 0x5ff910
