// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd914f0 GFxEditTextCharacter::Functiond914f0
// Adapted bodies: none
#include "GFxEditTextCharacter_d914f0.h"

// Searches the ranges by halves for the one that holds the position. Without a hit it goes back to an earlier
// lower bound of the search and steps on while the next range lies before the position.
std::int64_t GFxEditTextCharacter::Functiond914f0(std::int64_t position)
{
    if (size == 0) {
        return 0;
    }
    std::size_t low = 0;
    std::size_t high = size - 1;
    std::size_t nearest = 0;
    while (low < high && high != static_cast<std::size_t>(-1)) {
        const std::size_t middle = (high + low) >> 1;
        const std::int32_t order = ranges[middle].CompareTo(position);
        if (order == 0) {
            return middle;
        }
        if (order < 0) {
            nearest = low;
            low = middle + 1;
        } else {
            high = middle - 1;
        }
    }
    if (low == high && ranges[low].CompareTo(position) == 0) {
        return low;
    }
    while (nearest < high && ranges[nearest + 1].CompareTo(position) < 0) {
        ++nearest;
    }
    return nearest;
}
