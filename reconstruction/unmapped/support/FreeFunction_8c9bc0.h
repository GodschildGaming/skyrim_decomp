// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8c9bc0, RefVirtual_8c9bc0, SubData_8c9bc0, RefConcrete_8c9bc0, IntrusivePtr_8c9bc0, Record_8c9bc0, CopySub_4f8520: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefVirtual_8c9bc0 {
    virtual ~RefVirtual_8c9bc0();
    std::uint8_t unk08[0x78];
    long refCount;
};
static_assert(offsetof(RefVirtual_8c9bc0, refCount) == 0x80, "RefVirtual_8c9bc0::refCount offset mismatch");

struct SubData_8c9bc0 {
    std::uint8_t unk00[0x18];
};
static_assert(sizeof(SubData_8c9bc0) == 0x18, "SubData_8c9bc0 size mismatch");

struct RefConcrete_8c9bc0 {
    std::uint8_t unk00[0x70];
    long refCount;
    std::uint32_t unk74;

    ~RefConcrete_8c9bc0();
};
static_assert(sizeof(RefConcrete_8c9bc0) == 0x78, "RefConcrete_8c9bc0 size mismatch");
static_assert(offsetof(RefConcrete_8c9bc0, refCount) == 0x70, "RefConcrete_8c9bc0::refCount offset mismatch");

template <typename T>
struct IntrusivePtr_8c9bc0 {
    T* ptr;

    // Assigns a raw pointer by value, updating reference counts and deleting the old object on last release.
    IntrusivePtr_8c9bc0& operator=(T* next)
    {
        if (next != ptr) {
            T* oldPtr = ptr;
            if (next != nullptr) {
                // Atomically increment the reference count on the new target.
                _InterlockedIncrement(&next->refCount);
            }
            ptr = next;
            if (oldPtr != nullptr) {
                // Atomically decrement the reference count on the previous target and delete on final release.
                if (_InterlockedDecrement(&oldPtr->refCount) == 0) {
                    delete oldPtr;
                }
            }
        }
        return *this;
    }
};

struct Record_8c9bc0 {
    std::uint32_t field00;
    IntrusivePtr_8c9bc0<RefVirtual_8c9bc0> firstPtr;
    SubData_8c9bc0 sub;
    std::uint32_t field28;
    std::uint32_t field2C;
    std::uint32_t field30;
    IntrusivePtr_8c9bc0<RefConcrete_8c9bc0> secondPtr;
};
static_assert(offsetof(Record_8c9bc0, field00) == 0x00, "Record_8c9bc0::field00 offset mismatch");
static_assert(offsetof(Record_8c9bc0, firstPtr) == 0x08, "Record_8c9bc0::firstPtr offset mismatch");
static_assert(offsetof(Record_8c9bc0, sub) == 0x10, "Record_8c9bc0::sub offset mismatch");
static_assert(offsetof(Record_8c9bc0, field28) == 0x28, "Record_8c9bc0::field28 offset mismatch");
static_assert(offsetof(Record_8c9bc0, field2C) == 0x2C, "Record_8c9bc0::field2C offset mismatch");
static_assert(offsetof(Record_8c9bc0, field30) == 0x30, "Record_8c9bc0::field30 offset mismatch");
static_assert(offsetof(Record_8c9bc0, secondPtr) == 0x38, "Record_8c9bc0::secondPtr offset mismatch");

void CopySub_4f8520(const SubData_8c9bc0* src, SubData_8c9bc0* dst);
void Function8c9bc0(Record_8c9bc0* dst, const Record_8c9bc0* src);
