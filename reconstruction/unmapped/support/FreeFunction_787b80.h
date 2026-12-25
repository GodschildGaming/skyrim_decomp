// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RefBase787b80, RefObj787b80, RefPtr787b80, RefArray787b80, TargetArg787b80, Dispatch787b80, Function787b80, Slot0, DeleteThis, refCount08, unk00, ref20, ptr, data08, unk10, count18, field54: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefBase787b80
{
    virtual void Slot0();
    virtual void DeleteThis();

    long refCount08;
};
static_assert(offsetof(RefBase787b80, refCount08) == 0x8, "RefBase787b80::refCount08");

struct RefObj787b80
{
    std::uint8_t  unk00[0x20];
    RefBase787b80 ref20;
};
static_assert(offsetof(RefObj787b80, ref20) == 0x20, "RefObj787b80::ref20");

struct RefPtr787b80
{
    RefObj787b80* ptr;

    ~RefPtr787b80()
    {
        if (ptr != nullptr) {
            RefBase787b80* const base = &ptr->ref20;
            // Decrement the masked intrusive reference count and destroy the object when it reaches zero.
            if (((_InterlockedExchangeAdd(&base->refCount08, -1) - 1) & 0x3FF) == 0) {
                base->DeleteThis();
            }
        }
    }
};

struct RefArray787b80
{
    std::uint8_t  unk00[0x8];
    RefPtr787b80* data08;
    std::uint8_t  unk10[0x8];
    std::uint32_t count18;
};
static_assert(offsetof(RefArray787b80, data08) == 0x8, "RefArray787b80::data08");
static_assert(offsetof(RefArray787b80, count18) == 0x18, "RefArray787b80::count18");

struct TargetArg787b80
{
    std::uint8_t unk00[0x54];
    std::uint8_t field54;
};
static_assert(offsetof(TargetArg787b80, field54) == 0x54, "TargetArg787b80::field54");

void Dispatch787b80(
    void*            a_self,
    void*            a_fieldPtr,
    float            a_val,
    RefArray787b80** a_arrPtr,
    bool             a_flag);  // callee: 0x78aad0

void Function787b80(
    void*           a_self,
    TargetArg787b80* a_target,
    float           a_val,
    RefArray787b80* a_arr,
    bool            a_flag);  // compared: 0x787b80
