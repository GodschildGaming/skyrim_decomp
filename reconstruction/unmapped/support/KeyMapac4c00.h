// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// KeyMapac4c00, KeyMapac4c00::FindPointerKey, KeyMapac4c00::FindIntegerKey, kEmptyKey, kHashFactor, a_key, slot: GUESS(low)
// PointerMapac5000, PointerMapac5000::Entry, entries, key, hashMod: from unmapped/support/PointerMapac5000.h, labelled there
#pragma once

#include <cstdint>

#include "PointerMapac5000.h"

// The table of the merged PointerMapac5000 with its two slot searches. The merged header declares 0xac4c00 with an int
// result; the body returns a 64-bit slot number, so the search is declared again here.
class KeyMapac4c00 : public PointerMapac5000
{
public:
    // The slot that holds the key, or the slot count when there is none. The hash leaves out the low four bits of the key.
    std::int64_t FindPointerKey(std::uint64_t a_key) const;  // compared: 0xac4c00

    // The same search with a hash of the low 32 bits of the key.
    std::int64_t FindIntegerKey(std::uint64_t a_key) const;  // compared: 0xac4c50

private:
    static constexpr std::uint64_t kEmptyKey = ~0ull;
    static constexpr std::uint32_t kHashFactor = 0x9E3779B1;
};
