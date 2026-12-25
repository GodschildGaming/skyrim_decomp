// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xac4840 PointerMap_ac4840<1>::PointerMap_ac4840
// CI hash: 0xac4840 ??0?$PointerMap_ac4840@$00@@QEAA@PEAXH@Z
// 0xac4940 PointerMap_ac4840<2>::PointerMap_ac4840
// CI hash: 0xac4940 ??0?$PointerMap_ac4840@$01@@QEAA@PEAXH@Z
// Adapted bodies: none.
#include "PointerMap_ac4840.h"

// Builds an empty map in memory that the caller owns.
template <int Use>
PointerMap_ac4840<Use>::PointerMap_ac4840(void* a_storage, int a_byteCount) :
    entries(static_cast<MapEntry*>(a_storage)),
    sizeAndFlags(static_cast<std::int32_t>(kNotOwned))
{
    const int entryCount = static_cast<int>(static_cast<std::uint32_t>(a_byteCount) / sizeof(MapEntry));
    hashMask = entryCount - 1;
    for (int i = 0; i < entryCount; ++i) {
        entries[i].key = kEmptyKey;
    }
}

template class PointerMap_ac4840<1>;
template class PointerMap_ac4840<2>;
