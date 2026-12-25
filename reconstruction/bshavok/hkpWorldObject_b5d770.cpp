// Source exposure: mixed (the pinned image listing; community and sibling declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb5d770 hkpWorldObject_b5d770::removeProperty
// CI hash: 0xb5d770 ?removeProperty@hkpWorldObject_b5d770@@QEAA?AUhkpPropertyValue@@I@Z
// Adapted bodies: none
#include "hkpWorldObject_b5d770.h"

// Takes one property out of a list and moves the later ones down in eight-byte steps.
static inline void RemoveAt(PropertyArray& a_properties, std::int32_t a_index)
{
    --a_properties.size;
    std::uint64_t*       to = reinterpret_cast<std::uint64_t*>(a_properties.data + a_index);
    const std::uint64_t* from = reinterpret_cast<const std::uint64_t*>(a_properties.data + a_index + 1);
    std::int32_t         bytesLeft = (a_properties.size - a_index) * static_cast<std::int32_t>(sizeof(hkpProperty));
    for (std::int32_t i = 0; bytesLeft > 0; ++i) {
        to[i] = from[i];
        bytesLeft -= sizeof(std::uint64_t);
    }
}

// Removes the property with the given key and returns its value, or zero when there is none.
hkpPropertyValue hkpWorldObject_b5d770::removeProperty(std::uint32_t a_key)
{
    for (std::int32_t i = 0; i < m_properties.size; ++i) {
        if (m_properties.data[i].key == a_key) {
            const hkpProperty removed = m_properties.data[i];
            RemoveAt(m_properties, i);
            return removed.value;
        }
    }
    return hkpPropertyValue(0);
}
