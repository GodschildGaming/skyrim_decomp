// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1d25e0, Sub_1d25e0, Entry_1d25e0, RefObj_1d25e0, RefPtr_1d25e0, EntryArray_1d25e0, Container_1d25e0, InitHeap_1d25e0, FreeHeap_1d25e0, g_heap_1d25e0, g_heapState_1d25e0, sub20, refCount08, ptr00, entries00, count04, entries08, ref18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

void InitHeap_1d25e0(void* a_heap, std::uint32_t* a_state);
void FreeHeap_1d25e0(void* a_heap, void* a_ptr, std::uint32_t a_flag);

extern std::uint8_t g_heap_1d25e0;
extern std::uint32_t g_heapState_1d25e0;

struct Sub_1d25e0
{
    virtual ~Sub_1d25e0();
};

struct Entry_1d25e0
{
    std::uint8_t unk00[0x20];
    Sub_1d25e0* sub20;

    // Deletes the owned subobject when present.
    inline ~Entry_1d25e0()
    {
        if (sub20 != nullptr) {
            delete sub20;
        }
    }
};
static_assert(sizeof(Entry_1d25e0) == 0x28, "Entry_1d25e0 size");
static_assert(offsetof(Entry_1d25e0, sub20) == 0x20, "Entry_1d25e0::sub20 offset");

struct RefObj_1d25e0
{
    virtual ~RefObj_1d25e0();

    // volatile: required by _InterlockedDecrement parameter type.
    volatile long refCount08;
};
static_assert(offsetof(RefObj_1d25e0, refCount08) == 0x08, "RefObj_1d25e0::refCount08 offset");

struct RefPtr_1d25e0
{
    RefObj_1d25e0* ptr00;

    // Releases the referenced object by atomically decrementing its reference count.
    inline ~RefPtr_1d25e0()
    {
        RefObj_1d25e0* obj = ptr00;
        if (obj != nullptr) {
            // Atomically decrement intrusive reference count and destroy on the last reference.
            std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&obj->refCount08));
            if (count == 0u) {
                delete obj;
            }
        }
    }
};
static_assert(sizeof(RefPtr_1d25e0) == 0x08, "RefPtr_1d25e0 size");

struct EntryArray_1d25e0
{
    Entry_1d25e0** entries00;

    // Releases the backing entry pointer buffer to the global heap on destruction.
    inline ~EntryArray_1d25e0()
    {
        Entry_1d25e0** entries = entries00;
        if (g_heapState_1d25e0 != 2u) {
            InitHeap_1d25e0(&g_heap_1d25e0, &g_heapState_1d25e0);
        }
        FreeHeap_1d25e0(&g_heap_1d25e0, entries, 0u);
    }
};
static_assert(sizeof(EntryArray_1d25e0) == 0x08, "EntryArray_1d25e0 size");

struct Container_1d25e0
{
    std::uint32_t unk00;
    std::uint8_t count04;
    std::uint8_t unk05[0x03];
    EntryArray_1d25e0 entries08;
    std::uint64_t unk10;
    RefPtr_1d25e0 ref18;
};
static_assert(offsetof(Container_1d25e0, count04) == 0x04, "Container_1d25e0::count04 offset");
static_assert(offsetof(Container_1d25e0, entries08) == 0x08, "Container_1d25e0::entries08 offset");
static_assert(offsetof(Container_1d25e0, ref18) == 0x18, "Container_1d25e0::ref18 offset");

// noexcept: matches verified __std_terminate unwind state in pack/report EH metadata.
void Function1d25e0(Container_1d25e0* a_container) noexcept;  // compared: 0x1d25e0
