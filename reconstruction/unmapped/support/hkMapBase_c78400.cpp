// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing as a twin of 0xaa69f0 (unmapped/support/hkMapBase_aa69f0), same change: source copied, names replaced.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc78400 hkMapBase_c78400::Init
// CI hash: 0xc78400 ?Init@hkMapBase_c78400@@QEAAXPEAXI@Z
// Adapted bodies: the compared body, from its twin 0xaa69f0 (unmapped/support/hkMapBase_aa69f0.cpp)
#include "hkMapBase_c78400.h"

// Uses the given memory as the storage of the map and marks every place in it as empty.
void hkMapBase_c78400::Init(void* a_memory, std::uint32_t a_sizeInBytes)
{
    const std::int32_t count = static_cast<std::int32_t>(a_sizeInBytes / sizeof(Pair));
    m_elem = static_cast<Pair*>(a_memory);
    m_numElems = static_cast<std::int32_t>(kOwnedByCaller);
    m_hashMod = count - 1;
    for (std::int32_t i = 0; i < count; ++i) {
        m_elem[i].key = kEmptyKey;
    }
}
