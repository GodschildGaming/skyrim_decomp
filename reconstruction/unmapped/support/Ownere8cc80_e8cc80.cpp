// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe8cc80 Ownere8cc80::Function
// Adapted bodies: none.
// CI hash: 0xe8cc80 ?Function@Ownere8cc80@@QEAA_J_J0PEB_KP6A_N_K2@Z@Z
#include "Ownere8cc80_e8cc80.h"

// Binary search over the items from the first position up to the last position: finds the first position at which the callback returns true for the key value and the item value, and returns it.
// The callback is not called when the range is empty or reversed.
std::int64_t Ownere8cc80::Function(std::int64_t first, std::int64_t last, const std::uint64_t* key, bool (*compare)(std::uint64_t key, std::uint64_t item))
{
    std::int64_t position = first;
    std::int64_t remaining = last - position;
    while (remaining > 0) {
        std::int64_t half = remaining >> 1;
        std::uint64_t item = items[position + half];
        if (compare(*key, item)) {
            remaining = half;
        } else {
            position += half + 1;
            remaining -= half + 1;
        }
    }
    return position;
}
