// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MemMgr_8efa10, g_memState_8efa10, g_memMgr_8efa10, InitMem_8efa10, AllocMem_8efa10, BaseObj_8efa10, refCount08, DerivedObj_8efa10, Function8efa10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

struct MemMgr_8efa10 {
    std::uint8_t unk00[0x8];
};

extern std::uint32_t g_memState_8efa10;
extern MemMgr_8efa10 g_memMgr_8efa10;

void InitMem_8efa10(MemMgr_8efa10* mgr, std::uint32_t* state);
void* AllocMem_8efa10(MemMgr_8efa10* mgr, std::size_t size, std::uint32_t align, bool aligned);

struct BaseObj_8efa10 {
    // volatile: required by _Interlocked* parameter types on the atomic reference count.
    volatile long refCount08;
    std::uint8_t unk0C[0x10C];

    BaseObj_8efa10();
    virtual ~BaseObj_8efa10();
};
static_assert(offsetof(BaseObj_8efa10, refCount08) == 0x8, "BaseObj_8efa10::refCount08 offset");
static_assert(sizeof(BaseObj_8efa10) == 0x118, "BaseObj_8efa10 size");

struct DerivedObj_8efa10 : BaseObj_8efa10 {
    // Obtains storage for DerivedObj_8efa10 from the global memory manager.
    static inline void* operator new(std::size_t size) {
        if (g_memState_8efa10 != 2u) {
            InitMem_8efa10(&g_memMgr_8efa10, &g_memState_8efa10);
        }
        return AllocMem_8efa10(&g_memMgr_8efa10, size, 0u, false);
    }

    // Constructs DerivedObj_8efa10 from BaseObj_8efa10.
    inline DerivedObj_8efa10() : BaseObj_8efa10() {}

    ~DerivedObj_8efa10() override;
};
static_assert(sizeof(DerivedObj_8efa10) == 0x118, "DerivedObj_8efa10 size");

DerivedObj_8efa10* Function8efa10(DerivedObj_8efa10** outSlot);
