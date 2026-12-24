// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototype from reconstruction/unmapped/support/RagdollFurnitureListener_403a50.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_index, a_size: GUESS(low); parameter names
// RagdollBody, RagdollListenerArray, RagdollListenerBase08, RagdollBodyListeners, GetBodyListeners, first, second, entries00, count08, capacity0A, kDontDeallocate, unk00, extended2B8: GUESS(low)
// hkMemoryRouter, hkMemoryAllocator, Slot00, allocator58, g_hkMemoryRouterTlsSlot: GUESS(low) STANDIN
// TlsGetValue: OBSERVED; Windows function the image imports
// hkMemoryAllocator::BlockAlloc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// Havok's block allocator, seen only through its allocation slot.
class hkMemoryAllocator
{
public:
    virtual void  Slot00() = 0;
    virtual void* BlockAlloc(std::int32_t a_size) = 0;  // 01
};

struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* allocator58;  // 58
};

extern std::uint32_t g_hkMemoryRouterTlsSlot;

// Capacity bit of a Havok array that owns no storage.
constexpr std::uint16_t kDontDeallocate = 0x8000;

struct RagdollListenerBase08;

// A small Havok array of listener pointers, empty when built.
struct RagdollListenerArray
{
    // Starts with no storage and nothing to free.
    RagdollListenerArray() :
        entries00(nullptr),
        count08(0),
        capacity0A(kDontDeallocate)
    {}

    RagdollListenerBase08** entries00;  // 00
    std::uint16_t count08;     // 08
    std::uint16_t capacity0A;  // 0A
};
static_assert(sizeof(RagdollListenerArray) == 0x10, "RagdollListenerArray size");

// The two listener lists a body creates on first use.
struct RagdollBodyListeners
{
    // Takes the block from Havok's heap.
    static void* operator new(std::size_t a_size)
    {
        hkMemoryRouter* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        return router->allocator58->BlockAlloc(static_cast<std::int32_t>(a_size));
    }

    RagdollListenerArray first;   // 00
    RagdollListenerArray second;  // 10
};
static_assert(sizeof(RagdollBodyListeners) == 0x20, "RagdollBodyListeners size");

struct RagdollBody
{
    RagdollListenerArray* GetBodyListeners();  // compared: 0x4041b0

    std::uint8_t          unk00[0x2B8];  // 000
    RagdollBodyListeners* extended2B8;   // 2B8
};
static_assert(offsetof(RagdollBody, extended2B8) == 0x2B8, "extended2B8 offset");
