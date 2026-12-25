// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the merged header hkaRaycastInterface_54c350.h).
// Code origin: original reconstruction from the pinned image listing; the interface comes from hkaRaycastInterface_54c350.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CachedRaycastData_54c3c0: GUESS(low) STANDIN; the class is CachedRaycastData in the image's type descriptors
// CachedRaycastData_54c3c0::unk08, CachedRaycastData_54c3c0::unk10, CachedRaycastData_54c3c0::unk18, CachedRaycastData_54c3c0::unk20, CachedRaycastData_54c3c0::unk28, CachedRaycastData_54c3c0::unk2C, CachedRaycastData_54c3c0::unk2D, CachedRaycastData_54c3c0::unk2E, CachedRaycastData_54c3c0::unk2F, CachedRaycastData_54c3c0::unk30, CachedRaycastData_54c3c0::unk31: GUESS(low)
// RaycastDataArray_54c3c0, RaycastDataArray_54c3c0::Construct, RaycastDataArray_54c3c0::data, a_first, a_count, a_ptr, item, i: GUESS(low)
#pragma once

#include "hkaRaycastInterface_54c350.h"

#include <cstddef>
#include <cstdint>

// CachedRaycastData once more: the merged class keeps its members as one block of bytes and lacks the in-place forms of new and delete.
class CachedRaycastData_54c3c0 : public hkaRaycastInterface
{
public:
    CachedRaycastData_54c3c0() :
        unk08(0),
        unk10(nullptr),
        unk18(nullptr),
        unk20(nullptr),
        unk28(0),
        unk2C(true),
        unk2D(true),
        unk2E(true),
        unk2F(false),
        unk30(false),
        unk31(false)
    {
    }
    ~CachedRaycastData_54c3c0() override;

    // The in-place allocator each Havok class declares for itself.
    static void* operator new(std::size_t, void* a_ptr) { return a_ptr; }
    static void  operator delete(void*, void*) {}
    using hkaRaycastInterface::operator delete;

    std::uint32_t unk08;  // 08
    void*         unk10;  // 10
    void*         unk18;  // 18
    void*         unk20;  // 20
    std::uint32_t unk28;  // 28
    bool          unk2C;  // 2C
    bool          unk2D;  // 2D
    bool          unk2E;  // 2E
    bool          unk2F;  // 2F
    bool          unk30;  // 30
    bool          unk31;  // 31
};
static_assert(offsetof(CachedRaycastData_54c3c0, unk28) == 0x28, "CachedRaycastData_54c3c0::unk28 offset");
static_assert(offsetof(CachedRaycastData_54c3c0, unk31) == 0x31, "CachedRaycastData_54c3c0::unk31 offset");
static_assert(sizeof(CachedRaycastData_54c3c0) == 0x38, "the size the merged header gives");

// guess: an array that starts with a pointer to its elements.
class RaycastDataArray_54c3c0
{
public:
    void Construct(std::uint32_t a_first, std::uint32_t a_count);  // compared: 0x54c3c0

    CachedRaycastData_54c3c0* data;  // 00
};
