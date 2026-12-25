// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Name origins:
//   BaseA_14799e0: GUESS(low)
//   BaseB_14799e0: GUESS(low)
//   BufferHolder_14799e0: GUESS(low)
//   ReleaseHolder_14799e0: GUESS(low)
//   CallbackHolder_14799e0: GUESS(low)
//   Derived_14799e0: GUESS(low)
//   Unregister_14799e0: GUESS(low)
//   g_allocFlag_14799e0: GUESS(low)
//   g_freeFn_14799e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BaseB_14799e0;
void Unregister_14799e0(BaseB_14799e0* a_self);

extern void* g_allocFlag_14799e0;
extern void (*g_freeFn_14799e0)(void*);

struct BaseA_14799e0
{
    virtual ~BaseA_14799e0() {}
    std::uint8_t unk08[0x10];
};
static_assert(sizeof(BaseA_14799e0) == 0x18, "BaseA_14799e0 size");

struct BaseB_14799e0
{
    virtual ~BaseB_14799e0()
    {
        Unregister_14799e0(this);
    }
    std::uint8_t unk08[0x28];
};
static_assert(sizeof(BaseB_14799e0) == 0x30, "BaseB_14799e0 size");

struct BufferHolder_14799e0
{
    void* ptr00;
    void* ptr08;
    void* ptr10;

    ~BufferHolder_14799e0()
    {
        if (ptr00 != nullptr) {
            if (g_allocFlag_14799e0 != nullptr && g_freeFn_14799e0 != nullptr) {
                g_freeFn_14799e0(ptr00);
            }
            ptr00 = nullptr;
            ptr08 = nullptr;
            ptr10 = nullptr;
        }
    }
};
static_assert(sizeof(BufferHolder_14799e0) == 0x18, "BufferHolder_14799e0 size");

struct ReleaseHolder_14799e0
{
    void (*fn)(void*);
    void* arg;

    ~ReleaseHolder_14799e0()
    {
        if (arg != nullptr) {
            fn(arg);
        }
    }
};
static_assert(sizeof(ReleaseHolder_14799e0) == 0x10, "ReleaseHolder_14799e0 size");

struct CallbackHolder_14799e0
{
    void* arg;
    void (*fn)(void*);

    ~CallbackHolder_14799e0()
    {
        if (fn != nullptr) {
            fn(arg);
        }
        arg = nullptr;
    }
};
static_assert(sizeof(CallbackHolder_14799e0) == 0x10, "CallbackHolder_14799e0 size");

struct Derived_14799e0 : BaseA_14799e0, BaseB_14799e0
{
    BufferHolder_14799e0 buffer;
    std::uint8_t unk60[0x90];
    ReleaseHolder_14799e0 release;
    CallbackHolder_14799e0 callback;

    ~Derived_14799e0() override;  // compared: 0x14799e0
};
static_assert(offsetof(Derived_14799e0, buffer) == 0x48, "Derived_14799e0::buffer offset");
static_assert(offsetof(Derived_14799e0, release) == 0xF0, "Derived_14799e0::release offset");
static_assert(offsetof(Derived_14799e0, callback) == 0x100, "Derived_14799e0::callback offset");
