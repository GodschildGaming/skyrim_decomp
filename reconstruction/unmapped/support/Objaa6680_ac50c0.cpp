// Source exposure: mixed (sibling body; symbol names of the 2013 Skyrim map; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted body getIterator.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac50c0 Objaa6680_ac50c0::getIterator
// CI hash: 0xac50c0 ?getIterator@Objaa6680_ac50c0@@QEBAPEAVDummy@@XZ
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:546
// Adapted bodies: getIterator follows the loop of the CC0 sibling EdgeMap::first, by way of its twin 0xaa6880 (same change).
#include "Objaa6680_ac50c0.h"

// Returns the index of the first used slot as an iterator, or the slot count when the table is empty.
Dummy* Objaa6680_ac50c0::getIterator() const
{
    int slot;
    for (slot = 0; slot <= mask; ++slot) {
        if (entries[slot].key != static_cast<std::uint64_t>(-1)) {
            break;
        }
    }
    return reinterpret_cast<Dummy*>(static_cast<std::intptr_t>(slot));
}
