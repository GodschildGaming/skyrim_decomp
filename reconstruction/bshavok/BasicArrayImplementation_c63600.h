// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling-build symbol names through hkArrayUtil.h; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BasicArrayImplementation, hkDataObjectImpl: EXE_RTTI
// BasicArrayImplementation::setSize: CRASHLOGGER_PDB(59818@2026.10.24); the name it gives the same slot of StructArrayImplementation
// Slot01, Slot02, Slot03, unk08, ClearElements, a_elements, a_count, a_size: GUESS(low)
// array, allocator: GUESS(low); the layout is that of the merged leaves/HavokRouterArrayTeardownDeallocators.h, which has only the destructor
#pragma once

#include <cstdint>

#include "hkArrayUtil.h"

class hkDataObjectImpl;

// Sets a_count elements from a_elements on to zero.
template <class T>
inline void ClearElements(T* a_elements, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        a_elements[i] = T();
    }
}

// A partial view with the base classes hkDataRefCounted and hkDataArrayImpl folded in.
// RTTI gives the template arguments; the meaning of N is unknown.
template <class T, int N>
class BasicArrayImplementation
{
public:
    virtual ~BasicArrayImplementation();                     // 00
    virtual void Slot01();                             // 01
    virtual void Slot02();                             // 02
    virtual void Slot03();                             // 03
    virtual void setSize(std::int32_t a_size);         // 04

    std::uint64_t      unk08;      // 08
    hkArray<T>         array;      // 10
    hkMemoryAllocator* allocator;  // 20
};
static_assert(sizeof(BasicArrayImplementation<float, 3>) == 0x28, "BasicArrayImplementation size");
