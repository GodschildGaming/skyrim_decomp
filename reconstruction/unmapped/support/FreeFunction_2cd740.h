// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// AllocContextScope_2cd740, RefObj_2cd740, NiPointer_2cd740, Mgr_2cd740, HeldArray_2cd740, g_allocContext_tls_0x768, g_items_31df138, g_mgr_332e308, g_field_31def2c, g_field_31def40, Clear_fefda0, Function2cd740, saved, refCount08, ptr00, items00, capacity08, unk0C, count10, unk14, DeleteThis, DecRefCount, Clear, Reset_1E8, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, Unk_23, Unk_24, Unk_25, Unk_26, Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B, Unk_2C, Unk_2D, Unk_2E, Unk_2F, Unk_30, Unk_31, Unk_32, Unk_33, Unk_34, Unk_35, Unk_36, Unk_37, Unk_38, Unk_39, Unk_3A, Unk_3B, Unk_3C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern __declspec(thread) std::uint32_t g_allocContext_tls_0x768;

struct AllocContextScope_2cd740
{
    explicit AllocContextScope_2cd740(std::uint32_t a_context)
        : saved(g_allocContext_tls_0x768)
    {
        g_allocContext_tls_0x768 = a_context;
    }

    ~AllocContextScope_2cd740()
    {
        g_allocContext_tls_0x768 = saved;
    }

    std::uint32_t saved;
};
static_assert(sizeof(AllocContextScope_2cd740) == 0x4, "AllocContextScope_2cd740 size");

struct RefObj_2cd740
{
    virtual void Unk_00();
    virtual void DeleteThis();  // slot 1 (offset 0x8)

    void DecRefCount()
    {
        // Decrement the object reference count atomically and invoke DeleteThis on last reference.
        const std::uint32_t remaining = _InterlockedDecrement(&refCount08);
        if (remaining == 0u) {
            DeleteThis();
        }
    }

    long refCount08;
};
static_assert(offsetof(RefObj_2cd740, refCount08) == 0x8, "RefObj_2cd740::refCount08");

struct NiPointer_2cd740
{
    ~NiPointer_2cd740()
    {
        if (ptr00 != nullptr) {
            ptr00->DecRefCount();
        }
    }

    RefObj_2cd740* ptr00;
};
static_assert(sizeof(NiPointer_2cd740) == 0x8, "NiPointer_2cd740 size");

struct Mgr_2cd740
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Reset_1E8();  // slot 0x3D (offset 0x1E8)
};

struct HeldArray_2cd740
{
    void Clear()
    {
        NiPointer_2cd740* cur = items00;
        if (cur != nullptr) {
            const std::uint32_t count = count10;
            for (std::uint32_t i = 0u; i < count; ++i) {
                cur->~NiPointer_2cd740();
                ++cur;
            }
            count10 = 0u;
        }
    }

    NiPointer_2cd740* items00;
    std::uint32_t     capacity08;
    std::uint32_t     unk0C;
    std::uint32_t     count10;
    std::uint32_t     unk14;
};
static_assert(sizeof(HeldArray_2cd740) == 0x18, "HeldArray_2cd740 size");
static_assert(offsetof(HeldArray_2cd740, count10) == 0x10, "HeldArray_2cd740::count10");

extern HeldArray_2cd740 g_items_31df138;
extern Mgr_2cd740*      g_mgr_332e308;
extern std::uint32_t    g_field_31def2c;
extern std::uint32_t    g_field_31def40;

void Clear_fefda0(Mgr_2cd740* a_mgr);  // callee: 0xfefda0

void Function2cd740();  // compared: 0x2cd740
