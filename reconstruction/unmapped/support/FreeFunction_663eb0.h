// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RefHandleBase_663eb0, RefItem_663eb0, RefPtr_663eb0, ArrayBase_663eb0, RefArray_663eb0, Function663eb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefHandleBase_663eb0 {
    virtual void Slot00();
    virtual void DeleteObject();

    long refCount08;

    void DecRef() {
        // Atomically decrement the reference count and delete if low bits hit zero.
        if ((_InterlockedDecrement(&refCount08) & 0x3FFL) == 0) {
            DeleteObject();
        }
    }
};
static_assert(offsetof(RefHandleBase_663eb0, refCount08) == 0x8, "RefHandleBase_663eb0::refCount08 offset");

struct RefItem_663eb0 {
    std::uint8_t unk00[0x20];
    RefHandleBase_663eb0 handleRef20;
};
static_assert(offsetof(RefItem_663eb0, handleRef20) == 0x20, "RefItem_663eb0::handleRef20 offset");

struct RefPtr_663eb0 {
    RefItem_663eb0* ptr;

    inline ~RefPtr_663eb0() {
        if (ptr) {
            ptr->handleRef20.DecRef();
        }
    }
};
static_assert(sizeof(RefPtr_663eb0) == 0x8, "RefPtr_663eb0 size");

struct ArrayBase_663eb0 {
    std::uint32_t size00;

    void MoveElements(void* data, std::uint32_t dstIdx, std::uint32_t srcIdx, std::uint32_t count, std::uint32_t elemSize);
};
static_assert(sizeof(ArrayBase_663eb0) == 0x4, "ArrayBase_663eb0 size");

struct RefArray_663eb0 {
    RefPtr_663eb0* data00;
    std::uint32_t capacity08;
    std::uint32_t unk0C;
    ArrayBase_663eb0 base10;

    void DestroyRange(std::uint32_t startIdx, std::uint32_t count);
};
static_assert(offsetof(RefArray_663eb0, data00) == 0x0, "RefArray_663eb0::data00 offset");
static_assert(offsetof(RefArray_663eb0, base10) == 0x10, "RefArray_663eb0::base10 offset");

void Function663eb0(RefArray_663eb0* arr, std::uint32_t startIdx, std::uint32_t count);
