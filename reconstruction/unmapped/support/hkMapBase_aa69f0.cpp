// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaa69f0 hkMapBase_aa69f0::Init
// CI hash: 0xaa69f0 ?Init@hkMapBase_aa69f0@@QEAAXPEAXI@Z
// Adapted bodies: none
#include "hkMapBase_aa69f0.h"

// Uses the given memory as the storage of the map and marks every place in it as empty.
void hkMapBase_aa69f0::Init(void* a_memory, std::uint32_t a_sizeInBytes)
{
    const std::int32_t count = static_cast<std::int32_t>(a_sizeInBytes / sizeof(Pair));
    m_elem = static_cast<Pair*>(a_memory);
    m_numElems = static_cast<std::int32_t>(kOwnedByCaller);
    m_hashMod = count - 1;
    for (std::int32_t i = 0; i < count; ++i) {
        m_elem[i].key = kEmptyKey;
    }
}
