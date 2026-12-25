// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RefObj_ec6830, refCount00, RefPtr_ec6830, ptr00, Holder_ec6830, ptr18, DestroyRef_ec6830, AddRef_ec6830, ReleaseRef_ec6830, Functionec6830: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_ec6830 {
    // volatile: required by _Interlocked* parameter types on the atomic reference count.
    volatile long refCount00;
};

struct RefPtr_ec6830 {
    RefObj_ec6830* ptr00;
};

struct Holder_ec6830 {
    std::uint8_t unk00[0x18];
    // volatile: required by _InterlockedCompareExchangePointer on the shared pointer slot.
    void* volatile ptr18;
};
static_assert(offsetof(Holder_ec6830, ptr18) == 0x18, "Holder_ec6830::ptr18 offset");

void DestroyRef_ec6830(RefObj_ec6830* obj, std::uint32_t flag);

void Functionec6830(Holder_ec6830* holder, RefPtr_ec6830* outRef);
