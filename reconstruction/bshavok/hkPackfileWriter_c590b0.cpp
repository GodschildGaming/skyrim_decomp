// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkPointerMapStorage_b08ae0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc590b0 hkPackfileWriter::Unk05
// CI hash: 0xc590b0 ?Unk05@hkPackfileWriter@@UEAAXPEBXPEBD@Z
// Adapted bodies: none.
#include "hkPackfileWriter_c590b0.h"

// The object is not written; only its name is.
void hkPackfileWriter::Unk05(const void* a_object, const char* a_uid)
{
    const int index = static_cast<int>(objectIndex.GetWithDefault(reinterpret_cast<std::uint64_t>(a_object), ~0ULL));
    if (index >= 0) {
        objects._data[index].state = -2;
    }
    objectIndex.Insert(g_containerHeapAllocator, reinterpret_cast<std::uint64_t>(a_object), static_cast<std::uint64_t>(-2LL));
    replacements.Insert(g_containerHeapAllocator, reinterpret_cast<std::uint64_t>(a_object), reinterpret_cast<std::uint64_t>(a_uid));
}
