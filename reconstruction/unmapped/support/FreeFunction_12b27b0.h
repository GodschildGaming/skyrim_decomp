// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MemMgr_12b27b0, ObjA0_12b27b0, Sub10_12b27b0, Buf88_12b27b0, ptr00, Base_12b27b0, Derived_12b27b0, buf88, ptrA0, subA8, subB8, g_memState_12b27b0, g_memMgr_12b27b0, InitMem_12b27b0, FreeMem_12b27b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct MemMgr_12b27b0 {
    std::uint8_t unk00[0x8];
};

extern std::uint32_t g_memState_12b27b0;
extern MemMgr_12b27b0 g_memMgr_12b27b0;

void InitMem_12b27b0(MemMgr_12b27b0* mgr, std::uint32_t* state);
void FreeMem_12b27b0(MemMgr_12b27b0* mgr, void* ptr, bool aligned);

struct ObjA0_12b27b0 {
    virtual ~ObjA0_12b27b0();
};

struct Sub10_12b27b0 {
    std::uint8_t unk00[0x10];

    ~Sub10_12b27b0();
};
static_assert(sizeof(Sub10_12b27b0) == 0x10, "Sub10_12b27b0 size");

struct Buf88_12b27b0 {
    void* ptr00;

    // Releases the owned buffer through the global memory manager when non-null.
    inline ~Buf88_12b27b0() {
        void* ptr = ptr00;
        if (ptr != nullptr) {
            if (g_memState_12b27b0 != 2u) {
                InitMem_12b27b0(&g_memMgr_12b27b0, &g_memState_12b27b0);
            }
            FreeMem_12b27b0(&g_memMgr_12b27b0, ptr, false);
        }
    }
};

struct Base_12b27b0 {
    std::uint8_t unk08[0x80];

    virtual ~Base_12b27b0();
};
static_assert(sizeof(Base_12b27b0) == 0x88, "Base_12b27b0 size");

struct Derived_12b27b0 : Base_12b27b0 {
    Buf88_12b27b0 buf88;
    std::uint8_t unk90[0x10];
    std::unique_ptr<ObjA0_12b27b0> ptrA0;
    Sub10_12b27b0 subA8;
    Sub10_12b27b0 subB8;

    ~Derived_12b27b0() override;
};
static_assert(offsetof(Derived_12b27b0, buf88) == 0x88, "Derived_12b27b0::buf88 offset");
static_assert(offsetof(Derived_12b27b0, ptrA0) == 0xA0, "Derived_12b27b0::ptrA0 offset");
static_assert(offsetof(Derived_12b27b0, subA8) == 0xA8, "Derived_12b27b0::subA8 offset");
static_assert(offsetof(Derived_12b27b0, subB8) == 0xB8, "Derived_12b27b0::subB8 offset");
