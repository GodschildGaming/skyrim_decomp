// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// HandleBase_8aec00, HandleBase_8aec00::DeleteThis, HandleBase_8aec00::IncRef, HandleBase_8aec00::DecRef, HandleBase_8aec00::refCount, FormBase_8aec00, FormBase_8aec00::unk08, Ref_8aec00, RefPtr_8aec00, RefPtr_8aec00::ptr, RefPtr_8aec00::get, AllocBase_8aec00, SmallArr_8aec00, SmallArr_8aec00::capacity, SmallArr_8aec00::local, SmallArr_8aec00::inlineBuf, SmallArr_8aec00::heapBuf, SmallArr_8aec00::size, SmallArr_8aec00::Data, SmallArr_8aec00::AssignSlot, SmallArr_8aec00::PushBack, SmallArrAlloc_8aec00, SmallArrAlloc_8aec00::owner, PushSlot_8aec00, a_rhs, a_size, a_alloc, a_cap, a_elemSize, a_owner, a_idx, a_val: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class HandleBase_8aec00
{
public:
    virtual ~HandleBase_8aec00();  // 00
    virtual void DeleteThis();     // 01

    void IncRef()
    {
        // atomic increment of shared handle reference count
        _InterlockedIncrement(&refCount);
    }

    void DecRef()
    {
        // atomic decrement of shared handle reference count
        if ((_InterlockedDecrement(&refCount) & 0x3FFu) == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};
static_assert(offsetof(HandleBase_8aec00, refCount) == 0x08, "HandleBase_8aec00::refCount offset");

class FormBase_8aec00
{
public:
    virtual ~FormBase_8aec00();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase_8aec00) == 0x20, "FormBase_8aec00 size");

class Ref_8aec00 : public FormBase_8aec00, public HandleBase_8aec00
{
};
static_assert(offsetof(Ref_8aec00, refCount) == 0x28, "Ref_8aec00::refCount offset");

class RefPtr_8aec00
{
public:
    RefPtr_8aec00(const RefPtr_8aec00& a_rhs)
    {
        Ref_8aec00* p = a_rhs.ptr;
        if (p) {
            p->IncRef();
        }
        ptr = p;
    }

    ~RefPtr_8aec00()
    {
        if (ptr) {
            ptr->DecRef();
        }
    }

    Ref_8aec00* get() const { return ptr; }

private:
    Ref_8aec00* ptr;  // 00
};

class AllocBase_8aec00
{
public:
    virtual ~AllocBase_8aec00() {}  // 00
};

std::uint32_t PushSlot_8aec00(std::uint32_t* a_size, AllocBase_8aec00* a_alloc, std::uint32_t a_cap, std::uint32_t a_elemSize);

class SmallArr_8aec00;

class SmallArrAlloc_8aec00 : public AllocBase_8aec00
{
public:
    explicit SmallArrAlloc_8aec00(SmallArr_8aec00* a_owner) : owner(a_owner) {}

    SmallArr_8aec00* owner;  // 08
};

class SmallArr_8aec00
{
public:
    std::uint32_t capacity : 31;  // 00
    std::uint32_t local : 1;      // 00
    union
    {
        Ref_8aec00*  inlineBuf[0x80];  // 08
        Ref_8aec00** heapBuf;          // 08
    };
    std::uint32_t size;  // 408

    Ref_8aec00** Data()
    {
        return local ? inlineBuf : heapBuf;
    }

    void AssignSlot(std::uint32_t a_idx, RefPtr_8aec00 a_val)
    {
        Data()[a_idx] = a_val.get();
    }

    std::uint32_t PushBack(RefPtr_8aec00 a_val);  // compared: 0x8aec00
};
static_assert(offsetof(SmallArr_8aec00, inlineBuf) == 0x08, "SmallArr_8aec00::inlineBuf offset");
static_assert(offsetof(SmallArr_8aec00, size) == 0x408, "SmallArr_8aec00::size offset");
