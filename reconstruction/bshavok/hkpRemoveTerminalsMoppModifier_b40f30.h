// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMoppModifier, hkpRemoveTerminalsMoppModifier: EXE_RTTI
// ShouldTerminalBeRemoved, removeInfo, tempShapesToRemove, IndexOf: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpMoppModifier
{
public:
    virtual ~hkpMoppModifier();
    virtual hkBool ShouldTerminalBeRemoved(std::uint32_t a_id, const std::uint32_t* a_properties) = 0;
};

class hkpRemoveTerminalsMoppModifier : public hkReferencedObject, public hkpMoppModifier
{
public:
    hkBool ShouldTerminalBeRemoved(std::uint32_t a_id, const std::uint32_t* a_properties) override;

    hkArray<std::uint32_t>        removeInfo;          // 18
    const hkArray<std::uint32_t>* tempShapesToRemove;  // 28
};

// The place of a key in the list, or -1.
inline int IndexOf(const hkArray<std::uint32_t>& a_keys, const std::uint32_t& a_key)
{
    const int size = a_keys._size;
    for (int i = 0; i < size; i++) {
        if (a_keys._data[i] == a_key) {
            return i;
        }
    }
    return -1;
}
