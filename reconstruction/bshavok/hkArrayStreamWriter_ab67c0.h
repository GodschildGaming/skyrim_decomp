// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkArrayStreamWriter: EXE_RTTI STANDIN; only what these functions need is declared
// MemCpy, GrowArray, Write, array, offset: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkArrayStreamWriter (hkStreamWriter)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

void MemCpy(void* a_to, const void* a_from, std::int32_t a_numBytes);  // callee at 0xaa5f70

// Makes room for this many, at least doubling.
inline void GrowArray(hkArray<char>& a_array, std::int32_t a_size)
{
    const std::int32_t capacity = a_array._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < a_size) {
        const std::int32_t doubled = capacity * 2;
        ReserveArray(g_containerHeapAllocator, &a_array, a_size < doubled ? doubled : a_size, 1);
    }
}

class hkArrayStreamWriter : public hkReferencedObject
{
public:
    virtual std::int32_t Write(const void* a_data, std::int32_t a_numBytes);

    hkArray<char>* array;   // 10
    std::int32_t   offset;  // 18
};
