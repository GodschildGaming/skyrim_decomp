// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4a6870, CondNode_4a6870, GetSubRecordType_4a6870, InitMem_4a6870, AllocMem_4a6870, LoadNode_4a6870, g_memInit_4a6870, g_memMgr_4a6870, next00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_memInit_4a6870;
extern std::uint8_t g_memMgr_4a6870;

std::uint32_t GetSubRecordType_4a6870(void* a_file);
void InitMem_4a6870(void* a_mgr, std::uint32_t* a_state);
void* AllocMem_4a6870(void* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);

struct CondNode_4a6870 {
    CondNode_4a6870();

    // Allocates a CondNode_4a6870 from the engine memory manager, initializing it if needed.
    static inline void* operator new(std::size_t a_size)
    {
        if (g_memInit_4a6870 != 2u) {
            InitMem_4a6870(&g_memMgr_4a6870, &g_memInit_4a6870);
        }
        return AllocMem_4a6870(&g_memMgr_4a6870, a_size, 0u, false);
    }

    CondNode_4a6870* next00;
    std::uint8_t unk08[0x30];
};

static_assert(sizeof(CondNode_4a6870) == 0x38, "");
static_assert(offsetof(CondNode_4a6870, next00) == 0x00, "");

void LoadNode_4a6870(CondNode_4a6870* a_node, void* a_file);

void Function4a6870(CondNode_4a6870** a_head, void* a_file);
