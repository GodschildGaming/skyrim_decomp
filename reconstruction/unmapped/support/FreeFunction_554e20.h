// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ScrapAlloc554e20, ArrayBase554e20, ScrapArray554e20, RefItem554e20, RefPtr554e20,
// Target554e20, Owner554e20, Check554e20, Function554e20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

struct ScrapAlloc554e20
{
    void Deallocate();  // external: 0xce11f0

    void*         heap00{ nullptr };
    void*         data08{ nullptr };
    std::uint32_t capacity10{ 0u };
};
static_assert(sizeof(ScrapAlloc554e20) == 0x18, "ScrapAlloc554e20 size");
static_assert(offsetof(ScrapAlloc554e20, capacity10) == 0x10, "ScrapAlloc554e20::capacity10");

struct ArrayBase554e20
{
    ArrayBase554e20();   // external: 0xce0970
    ~ArrayBase554e20();  // external: 0xce0ca0

    std::uint32_t size00;
};
static_assert(sizeof(ArrayBase554e20) == 0x4, "ArrayBase554e20 size");

struct ScrapArray554e20 : ScrapAlloc554e20, ArrayBase554e20
{
    ~ScrapArray554e20()
    {
        if (data08 != nullptr) {
            Deallocate();
            size00 = 0u;
        }
    }
};
static_assert(sizeof(ScrapArray554e20) == 0x20, "ScrapArray554e20 size");
static_assert(offsetof(ScrapArray554e20, size00) == 0x18, "ScrapArray554e20::size00");

struct RefItem554e20
{
    virtual ~RefItem554e20();

    // volatile: required by _InterlockedExchangeAdd parameter type.
    volatile long refCount;
};
static_assert(offsetof(RefItem554e20, refCount) == 0x8, "RefItem554e20::refCount");

struct RefPtr554e20
{
    RefPtr554e20() : ptr(nullptr) {}
    ~RefPtr554e20()
    {
        RefItem554e20* const current = ptr;
        // Reference count is shared across threads.
        if (current && _InterlockedExchangeAdd(&current->refCount, -1) == 1) {
            delete current;
        }
    }

    RefItem554e20* ptr;
};

struct Target554e20
{
    virtual void Vfunc0();
    virtual void Vfunc1();
    virtual bool Vfunc2(RefPtr554e20* a_out);
    virtual void Vfunc3();
    virtual bool Vfunc4(ScrapArray554e20* a_array);
    virtual void Vfunc5();
    virtual void Vfunc6();
    virtual void Vfunc7();
    virtual void Vfunc8();
    virtual void Vfunc9();
    virtual void Vfunc10();
    virtual void Vfunc11();
    virtual void Vfunc12();
};

struct Owner554e20
{
    virtual void          Vfunc0();
    virtual void          Vfunc1();
    virtual void          Vfunc2();
    virtual void          Vfunc3();
    virtual void          Vfunc4();
    virtual void          Vfunc5();
    virtual void          Vfunc6();
    virtual void          Vfunc7();
    virtual void          Vfunc8();
    virtual void          Vfunc9();
    virtual void          Vfunc10();
    virtual void          Vfunc11();
    virtual void          Vfunc12();
    virtual void          Vfunc13();
    virtual void          Vfunc14();
    virtual void          Vfunc15();
    virtual void          Vfunc16();
    virtual void          Vfunc17();
    virtual void          Vfunc18();
    virtual Target554e20* Vfunc19();
};

bool Check554e20(RefItem554e20* a_item, ScrapArray554e20* a_array);  // external: 0xbc0560

// Queries the owner's target object and triggers Vfunc12 when both array population and item check succeed.
void Function554e20(Owner554e20* a_self);  // compared: 0x554e20
