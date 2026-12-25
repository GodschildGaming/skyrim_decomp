// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/wrappers/BSTArrayFindEraseOrdered.cpp and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x8725f0 EntryArray8725f0::FindErase
// CI hash: 0x8725f0 ?FindErase@EntryArray8725f0@@QEAA_NAEB_K@Z
// Adapted bodies: the compared body, from its twin 0x1c5810 (reconstruction/unmapped/wrappers/BSTArrayFindEraseOrdered.cpp)
#include "EntryArray8725f0_8725f0.h"

// Removes the first entry with the key, keeping the order of the rest; tells whether there was one.
bool EntryArray8725f0::FindErase(const std::uint64_t& a_key)
{
    const std::uint32_t count = size.count;
    const std::uint32_t found = Find(a_key);
    if (found != kNotFound) {
        void* const elements = data;
        if (count == 1) {
            if (elements) {
                size.count = 0;
            }
        } else {
            size.RemoveElements(elements, found, found + 1, count - found - 1, sizeof(Entry8725f0));
            --size.count;
        }
    }
    return found != kNotFound;
}
