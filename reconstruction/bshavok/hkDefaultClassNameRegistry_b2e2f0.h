// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, ClassRegistryMap_b2e110.h, hkClassNameRegistry_b2e110.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDefaultClassNameRegistry: EXE_RTTI STANDIN; only what these functions need is declared
// ScopedArray, MergeRegistry: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkDefaultClassNameRegistry (hkDynamicClassNameRegistry, hkSingleton<...>)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ClassRegistryMap_b2e110.h"
#include "hkClassNameRegistry_b2e110.h"

// An array that gives its block back at the end of its scope.
template <class T>
struct ScopedArray : public hkArray<T>
{
    // Starts empty.
    ScopedArray()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }
    // Gives the block back.
    ~ScopedArray()
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            hkMemoryAllocator& allocator = g_containerHeapAllocator;
            allocator.BufFree(this->_data, (this->_capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(T)));
        }
    }
};

class hkDefaultClassNameRegistry : public hkClassNameRegistry
{
public:
    void MergeRegistry(const hkClassNameRegistry& a_other) override;
};
