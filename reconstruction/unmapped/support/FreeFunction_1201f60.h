// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Target_1201f60, SmartPtr_1201f60, Arr_1201f60, Arg_1201f60, Self_1201f60, refCount08, ptr00, data00, count10, key28, flag08, flags10, count20, src28, id30, GetPtr_1201f60, GetArr_1201f60, Function1201f60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Target_1201f60
{
    virtual ~Target_1201f60();

    // volatile: required by _InterlockedExchangeAdd parameter type.
    volatile long refCount08;
};

static_assert(offsetof(Target_1201f60, refCount08) == 0x08, "layout");

struct SmartPtr_1201f60
{
    Target_1201f60* ptr00;

    // Initializes the smart pointer to null.
    inline SmartPtr_1201f60() : ptr00(nullptr) {}

    // Decrements the managed target's reference count and deletes it on the last reference.
    inline ~SmartPtr_1201f60()
    {
        Target_1201f60* obj = ptr00;
        if (obj != nullptr) {
            // Atomically decrement target reference count and delete on last reference.
            if (_InterlockedExchangeAdd(&obj->refCount08, -1) == 1) {
                delete obj;
            }
        }
    }
};

struct Arr_1201f60
{
    std::uint16_t* data00;
    std::uint8_t unk08[0x08];
    std::uint32_t count10;
};

static_assert(offsetof(Arr_1201f60, count10) == 0x10, "layout");

struct Arg_1201f60
{
    std::uint8_t unk00[0x28];
    std::uint16_t key28;
};

static_assert(offsetof(Arg_1201f60, key28) == 0x28, "layout");

struct Self_1201f60
{
    std::uint8_t unk00[0x08];
    std::uint8_t flag08;
    std::uint8_t unk09[0x07];
    std::int8_t* flags10;
    std::uint8_t unk18[0x08];
    std::uint32_t count20;
    std::uint8_t unk24[0x04];
    void* src28;
    std::uint32_t id30;
};

static_assert(offsetof(Self_1201f60, flag08) == 0x08, "layout");
static_assert(offsetof(Self_1201f60, flags10) == 0x10, "layout");
static_assert(offsetof(Self_1201f60, count20) == 0x20, "layout");
static_assert(offsetof(Self_1201f60, src28) == 0x28, "layout");
static_assert(offsetof(Self_1201f60, id30) == 0x30, "layout");

bool GetPtr_1201f60(void* a_src, SmartPtr_1201f60* a_out);
Arr_1201f60* GetArr_1201f60(Target_1201f60* a_target, std::uint32_t a_id);

bool Function1201f60(Self_1201f60* a_self, const Arg_1201f60* a_arg);
