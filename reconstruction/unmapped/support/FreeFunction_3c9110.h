// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3c9110, MemMgr_3c9110, DataHandler_3c9110, Obj_3c9110, g_singleton_3c9110, g_memState_3c9110, g_memMgr_3c9110, g_dataHandler_3c9110, InitMem_cde810, Alloc_cde250, SetTemporary_1e6260, GetDefault_1ba840: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_3c9110 {
    std::uint8_t unk00;
};

struct DataHandler_3c9110 {
    std::uint8_t unk00;
};

extern std::uint32_t g_memState_3c9110;
extern MemMgr_3c9110 g_memMgr_3c9110;
extern DataHandler_3c9110* g_dataHandler_3c9110;

void InitMem_cde810(MemMgr_3c9110* mgr, std::uint32_t* state);
void* Alloc_cde250(MemMgr_3c9110* mgr, std::size_t size, std::uint32_t align, bool flag);
void* GetDefault_1ba840(DataHandler_3c9110* handler, std::uint8_t kind, bool flag);

struct Obj_3c9110 {
    std::uint8_t unk08[0x150];
    void* field158;
    std::uint8_t unk160[0x60];
    void* field1C0;
    std::uint8_t unk1C8[0xA0];

    Obj_3c9110();

    // Allocates an Obj_3c9110 instance from g_memMgr_3c9110 after initializing memory state if needed.
    static void* operator new(std::size_t size)
    {
        if (g_memState_3c9110 != 2) {
            InitMem_cde810(&g_memMgr_3c9110, &g_memState_3c9110);
        }
        return Alloc_cde250(&g_memMgr_3c9110, size, 0, false);
    }

    virtual void Vfunc00();
    virtual void Vfunc01();
    virtual void Vfunc02();
    virtual void Vfunc03();
    virtual void Vfunc04();
    virtual void Vfunc05();
    virtual void Vfunc06();
    virtual void Vfunc07();
    virtual void Vfunc08();
    virtual void Vfunc09();
    virtual void Vfunc0A(std::uint32_t flags);
};
static_assert(sizeof(Obj_3c9110) == 0x268, "Obj_3c9110 size mismatch");
static_assert(offsetof(Obj_3c9110, field158) == 0x158, "Obj_3c9110::field158 offset mismatch");
static_assert(offsetof(Obj_3c9110, field1C0) == 0x1C0, "Obj_3c9110::field1C0 offset mismatch");

extern Obj_3c9110* g_singleton_3c9110;

void SetTemporary_1e6260(Obj_3c9110* obj);
Obj_3c9110* Function3c9110();
