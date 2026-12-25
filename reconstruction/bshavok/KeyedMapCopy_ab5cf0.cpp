// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xab5cf0 KeyedMapCopy_ab5cf0<1>::InsertAll
// CI hash: 0xab5cf0 ?InsertAll@?$KeyedMapCopy_ab5cf0@$00@@QEAAXAEBV1@@Z
// 0xabf750 KeyedMapCopy_ab5cf0<2>::InsertAll
// CI hash: 0xabf750 ?InsertAll@?$KeyedMapCopy_ab5cf0@$01@@QEAAXAEBV1@@Z
// Adapted bodies: none.
#include "KeyedMapCopy_ab5cf0.h"

// Inserts every used slot of the source into this map.
template <int Use>
void KeyedMapCopy_ab5cf0<Use>::InsertAll(const KeyedMapCopy_ab5cf0& a_source)
{
    const std::int32_t mask = a_source.mask;
    for (std::int32_t i = 0; i <= mask; ++i) {
        if (a_source.entries[i].unk00 != ~0ull) {
            Insert(a_source.entries[i].key, a_source.entries[i].value);
        }
    }
}

template class KeyedMapCopy_ab5cf0<1>;
template class KeyedMapCopy_ab5cf0<2>;
