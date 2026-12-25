// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MemMgr_11eab00, SubObj_11eab00, Owner_11eab00, sub30, flags42, g_memState_11eab00, g_memMgr_11eab00, InitMem_11eab00, AllocMem_11eab00, CopySub_11eab00, Function11eab00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct MemMgr_11eab00 {
    std::uint8_t unk00[0x8];
};

extern std::uint32_t g_memState_11eab00;
extern MemMgr_11eab00 g_memMgr_11eab00;

void InitMem_11eab00(MemMgr_11eab00* mgr, std::uint32_t* state);
void* AllocMem_11eab00(MemMgr_11eab00* mgr, std::size_t size, std::uint32_t align, bool aligned);

struct SubObj_11eab00 {
    std::uint8_t unk00[0x30];

    // Obtains storage for SubObj_11eab00 from the global memory manager.
    static inline void* operator new(std::size_t size) {
        if (g_memState_11eab00 != 2u) {
            InitMem_11eab00(&g_memMgr_11eab00, &g_memState_11eab00);
        }
        return AllocMem_11eab00(&g_memMgr_11eab00, size, 0u, false);
    }

    SubObj_11eab00();
    ~SubObj_11eab00();
};
static_assert(sizeof(SubObj_11eab00) == 0x30, "SubObj_11eab00 size");

struct Owner_11eab00 {
    std::uint8_t unk00[0x30];
    SubObj_11eab00* sub30;
    std::uint8_t unk38[0xA];
    std::uint8_t flags42;
};
static_assert(offsetof(Owner_11eab00, sub30) == 0x30, "Owner_11eab00::sub30 offset");
static_assert(offsetof(Owner_11eab00, flags42) == 0x42, "Owner_11eab00::flags42 offset");

void CopySub_11eab00(SubObj_11eab00* dst, void* src);

void Function11eab00(Owner_11eab00* owner, void* src);
