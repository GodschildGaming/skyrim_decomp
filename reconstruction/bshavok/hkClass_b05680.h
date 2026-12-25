// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStatisticsCollector: EXE_RTTI STANDIN; only what these functions need is declared
// unk00, Unk01, Unk02, AddReferencedObject, Unk04, AddChunk, BeginObject, EndObject, AddClassObject, unk10, countBorrowed, GetAllocatedSize, AddArray: GUESS(low); offsets and sizes are from the listing
// hkClass: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkClass
{
public:
    std::uint8_t unk00[0x50];  // 00
};

class hkStatisticsCollector : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void AddReferencedObject(const char* a_name, const void* a_object, std::int32_t a_flags);
    virtual void Unk04();
    virtual void AddChunk(std::int32_t a_kind, const char* a_name, const void* a_address, std::int32_t a_used, std::int32_t a_allocated);
    virtual void BeginObject(const char* a_name, const hkClass* a_class);
    virtual void EndObject();
    void         AddClassObject(const char* a_name, const void* a_object, std::int32_t a_size, std::int32_t a_flags);  // callee at 0xab05c0

    std::uint8_t unk10[0x10];    // 10
    hkBool       countBorrowed;  // 20
};

std::int32_t GetAllocatedSize(const void* a_buffer, std::int32_t a_numBytes);  // callee at 0xab0710

// Reports the block of an array; memory that is not its own is only counted on demand.
template <class T>
inline void AddArray(hkStatisticsCollector* a_collector, const char* a_name, const hkArray<T>& a_array)
{
    const std::int32_t& capacityAndFlags = a_array._capacityAndFlags;
    if (capacityAndFlags >= 0 || a_collector->countBorrowed) {
        const std::int32_t numBytes = (capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(T));
        const std::int32_t allocated = GetAllocatedSize(a_array._data, numBytes);
        a_collector->AddChunk(3, a_name, a_array._data, a_array._size * static_cast<std::int32_t>(sizeof(T)), allocated);
    }
}
