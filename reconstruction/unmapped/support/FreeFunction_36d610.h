// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Name origins:
//   RefObj_36d610: GUESS(low)
//   RefPtr_36d610: GUESS(low)
//   ArrBase_36d610: GUESS(low)
//   ArrRaw_36d610: GUESS(low)
//   ArrPtr_36d610: GUESS(low)
//   Obj_36d610: GUESS(low)
//   Deallocate_36d610: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_36d610
{
    virtual ~RefObj_36d610();
    // volatile: required by _InterlockedExchangeAdd parameter type.
    volatile long refCount;
};
static_assert(offsetof(RefObj_36d610, refCount) == 0x08, "RefObj_36d610::refCount offset");

struct RefPtr_36d610
{
    RefObj_36d610* ptr;

    ~RefPtr_36d610()
    {
        RefObj_36d610* obj = ptr;
        if (obj != nullptr) {
            // atomic decrement of shared reference count
            if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                delete obj;
            }
        }
    }
};
static_assert(sizeof(RefPtr_36d610) == 0x08, "RefPtr_36d610 size");

struct ArrBase_36d610
{
    std::uint32_t size;

    ~ArrBase_36d610();
};
static_assert(offsetof(ArrBase_36d610, size) == 0x00, "ArrBase_36d610::size offset");
static_assert(sizeof(ArrBase_36d610) == 0x04, "ArrBase_36d610 size");

void Deallocate_36d610(void* a_array);

struct ArrRaw_36d610
{
    std::uint8_t unk00[0x08];
    void* data;
    std::uint8_t unk10[0x08];
    ArrBase_36d610 base;

    ~ArrRaw_36d610()
    {
        if (data != nullptr) {
            Deallocate_36d610(this);
            base.size = 0;
        }
    }
};
static_assert(offsetof(ArrRaw_36d610, data) == 0x08, "ArrRaw_36d610::data offset");
static_assert(offsetof(ArrRaw_36d610, base) == 0x18, "ArrRaw_36d610::base offset");
static_assert(sizeof(ArrRaw_36d610) == 0x20, "ArrRaw_36d610 size");

struct ArrPtr_36d610
{
    std::uint8_t unk00[0x08];
    RefPtr_36d610* data;
    std::uint8_t unk10[0x08];
    ArrBase_36d610 base;

    ~ArrPtr_36d610()
    {
        RefPtr_36d610* elem = data;
        if (elem != nullptr) {
            std::uint32_t count = base.size;
            if (count != 0) {
                std::uint64_t rem = count;
                do {
                    elem->~RefPtr_36d610();
                    ++elem;
                    --rem;
                } while (rem != 0);
            }
            Deallocate_36d610(this);
            base.size = 0;
        }
    }
};
static_assert(offsetof(ArrPtr_36d610, data) == 0x08, "ArrPtr_36d610::data offset");
static_assert(offsetof(ArrPtr_36d610, base) == 0x18, "ArrPtr_36d610::base offset");
static_assert(sizeof(ArrPtr_36d610) == 0x20, "ArrPtr_36d610 size");

struct Obj_36d610
{
    ArrRaw_36d610 first;
    ArrPtr_36d610 second;

    ~Obj_36d610();  // compared: 0x36d610
};
static_assert(offsetof(Obj_36d610, first) == 0x00, "Obj_36d610::first offset");
static_assert(offsetof(Obj_36d610, second) == 0x20, "Obj_36d610::second offset");
