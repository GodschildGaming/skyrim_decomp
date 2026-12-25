// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RWLock_4c20b0, WriteLockGuard_4c20b0, RefObj_4c20b0, RefPtr_4c20b0, RefArray_4c20b0, Manager_4c20b0, g_rwLock_31ecc68, g_manager_219e5d0, Unregister_64e550, FreeArray_ce0ed0, Function4c20b0, LockForWrite, UnlockForWrite, Data, Clear, lock00, unk00, unk08, refCount30, ptr00, data00, size10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RWLock_4c20b0
{
    void LockForWrite();
    void UnlockForWrite();

    std::uint8_t unk00[0x8];
};
static_assert(sizeof(RWLock_4c20b0) == 0x8, "RWLock_4c20b0 size");

struct WriteLockGuard_4c20b0
{
    explicit WriteLockGuard_4c20b0(RWLock_4c20b0& a_lock)
        : lock00(&a_lock)
    {
        lock00->LockForWrite();
    }

    ~WriteLockGuard_4c20b0()
    {
        lock00->UnlockForWrite();
    }

    RWLock_4c20b0* lock00;
};
static_assert(sizeof(WriteLockGuard_4c20b0) == 0x8, "WriteLockGuard_4c20b0 size");

struct RefObj_4c20b0
{
    virtual ~RefObj_4c20b0();

    std::uint8_t  unk08[0x28];
    std::uint32_t refCount30;
};
static_assert(offsetof(RefObj_4c20b0, refCount30) == 0x30, "RefObj_4c20b0::refCount30");

struct RefPtr_4c20b0
{
    RefObj_4c20b0* ptr00;
};
static_assert(sizeof(RefPtr_4c20b0) == 0x8, "RefPtr_4c20b0 size");

struct RefArray_4c20b0;

void FreeArray_ce0ed0(RefArray_4c20b0* a_array);  // callee: 0xce0ed0

struct RefArray_4c20b0
{
    RefPtr_4c20b0* Data()
    {
        return static_cast<RefPtr_4c20b0*>(data00);
    }

    RefPtr_4c20b0& operator[](std::uint32_t a_index)
    {
        return Data()[a_index];
    }

    void Clear()
    {
        RefPtr_4c20b0* cur = Data();
        if (cur != nullptr) {
            const std::uint32_t count = size10;
            for (std::uint32_t i = 0u; i < count; ++i) {
                RefObj_4c20b0* const obj = cur->ptr00;
                if (obj != nullptr) {
                    // volatile: required by _InterlockedDecrement parameter type
                    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refCount30)) == 0) {
                        delete obj;
                    }
                }
                ++cur;
            }
            FreeArray_ce0ed0(this);
            size10 = 0u;
        }
    }

    void*         data00;
    std::uint8_t  unk08[0x8];
    std::uint32_t size10;
};
static_assert(offsetof(RefArray_4c20b0, size10) == 0x10, "RefArray_4c20b0::size10");

struct Manager_4c20b0
{
    void Unregister_64e550(const RefPtr_4c20b0& a_entry);  // callee: 0x64e550
};

extern RWLock_4c20b0   g_rwLock_31ecc68;
extern Manager_4c20b0* g_manager_219e5d0;

void Function4c20b0(RefArray_4c20b0* a_array);  // compared: 0x4c20b0
