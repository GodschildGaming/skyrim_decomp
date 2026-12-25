// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12efdb0, SharedRef12efdb0, Result12efdb0, Manager12efdb0, Registry12efdb0, Holder12efdb0, AllocFn12efdb0, g_allocFn12efdb0, Construct12efdb0, Destroy12efdb0, GetManager12efdb0, Register, ptr, dtor, registry, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

using AllocFn12efdb0 = void* (*)(std::size_t);
extern AllocFn12efdb0 g_allocFn12efdb0;

struct SharedRef12efdb0
{
    SharedRef12efdb0(const SharedRef12efdb0&);
    ~SharedRef12efdb0();

    std::uint64_t unk00[2]; // 00
};
static_assert(sizeof(SharedRef12efdb0) == 0x10, "SharedRef12efdb0 size");

struct Result12efdb0
{
    Result12efdb0(const Result12efdb0&);
    ~Result12efdb0();

    std::uint64_t unk00[2]; // 00
};
static_assert(sizeof(Result12efdb0) == 0x10, "Result12efdb0 size");

void* Construct12efdb0(void* a_mem, SharedRef12efdb0* a_ref, void* a_arg2, void* a_arg3);
void Destroy12efdb0(void* a_obj);

struct Holder12efdb0
{
    inline Holder12efdb0(void* a_ptr, void (*a_dtor)(void*))
        : ptr(a_ptr)
        , dtor(a_dtor)
    {
    }

    inline ~Holder12efdb0()
    {
        if (dtor != nullptr) {
            dtor(ptr);
        }
        ptr = nullptr;
    }

    void* ptr;           // 00
    void (*dtor)(void*); // 08
};
static_assert(sizeof(Holder12efdb0) == 0x10, "Holder12efdb0 size");
static_assert(offsetof(Holder12efdb0, ptr) == 0x00, "Holder12efdb0::ptr");
static_assert(offsetof(Holder12efdb0, dtor) == 0x08, "Holder12efdb0::dtor");

struct Registry12efdb0
{
    Result12efdb0 Register(Holder12efdb0* a_holder);
};

struct Manager12efdb0
{
    std::uint8_t unk00[0x1A70]; // 0000
    Registry12efdb0* registry;  // 1A70
};
static_assert(offsetof(Manager12efdb0, registry) == 0x1A70, "Manager12efdb0::registry");

Manager12efdb0* GetManager12efdb0();

Result12efdb0 Function12efdb0(SharedRef12efdb0 a_ref, void* a_arg2, void* a_arg3);
