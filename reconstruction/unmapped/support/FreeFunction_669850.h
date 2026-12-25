// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function669850, RefObj_669850, RefPtr_669850, ItemArray_669850, Singleton_669850, Unregister_669850, Callback_669850, FreeArray_669850, g_sourceA_669850, g_sourceB_669850, g_items_669850, g_singleton_669850, Destroy, DecRef, Clear, refCount08, ptr00, data00, count10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_669850
{
    virtual void Slot00();
    virtual void Destroy();

    // volatile: required by _InterlockedDecrement parameter type.
    volatile long refCount08;

    // Atomically decrements the intrusive reference count and destroys this object on zero.
    inline void DecRef()
    {
        // Atomically decrement intrusive reference count and destroy on the last reference.
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&refCount08));
        if (count == 0u) {
            Destroy();
        }
    }
};
static_assert(offsetof(RefObj_669850, refCount08) == 0x08, "RefObj_669850::refCount08 offset");

struct RefPtr_669850
{
    RefObj_669850* ptr00;

    // Releases the referenced object by atomically decrementing its reference count.
    inline ~RefPtr_669850()
    {
        if (ptr00) {
            ptr00->DecRef();
        }
    }
};
static_assert(sizeof(RefPtr_669850) == 0x08, "RefPtr_669850 size");

struct ItemArray_669850;

void FreeArray_669850(ItemArray_669850* a_array);

struct ItemArray_669850
{
    RefPtr_669850* data00;
    std::uint64_t unk08;
    std::uint32_t count10;

    // Destroys all elements in the array, frees its buffer, and resets the element count.
    inline void Clear()
    {
        RefPtr_669850* data = data00;
        if (data != nullptr) {
            std::uint32_t count = count10;
            for (std::uint32_t i = 0u; i < count; ++i) {
                data[i].~RefPtr_669850();
            }
            FreeArray_669850(this);
            count10 = 0u;
        }
    }
};
static_assert(offsetof(ItemArray_669850, data00) == 0x00, "ItemArray_669850::data00 offset");
static_assert(offsetof(ItemArray_669850, count10) == 0x10, "ItemArray_669850::count10 offset");

struct Singleton_669850
{
    std::uint8_t unk00[0x18];
};
static_assert(sizeof(Singleton_669850) == 0x18, "Singleton_669850 size");

extern std::uint8_t g_sourceA_669850;
extern std::uint8_t g_sourceB_669850;
extern ItemArray_669850 g_items_669850;
extern Singleton_669850* g_singleton_669850;

void Callback_669850();
void Unregister_669850(void* a_source, void (*a_callback)(), bool a_flag);

void Function669850();  // compared: 0x669850
