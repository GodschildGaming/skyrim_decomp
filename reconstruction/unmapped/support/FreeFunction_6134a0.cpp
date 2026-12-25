// 0x6134a0 Table_6134a0::Function6134a0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_6134a0.h"

// Looks up key in map00 under lock30 and returns the matched handle, or a null handle when not found.
// NOTE: original function assumes capacity0C is a non-zero power of two and does not check chain links for null before sentinel18.
Handle_6134a0 Table_6134a0::Function6134a0(std::uint32_t key) {
    ReadLockGuard_6134a0 guard(lock30);
    ValuePair_6134a0 pair{0u, Handle_6134a0(nullptr)};
    if (map00.Find(key, &pair)) {
        return pair.second08;
    }
    return Handle_6134a0(nullptr);
}
