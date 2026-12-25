// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x15edf90 Owner15edf90::RemoveEarlierDuplicates
// Adapted bodies: none.
// CI hash: 0x15edf90 ?RemoveEarlierDuplicates@Owner15edf90@@QEAAXXZ
#include "Owner15edf90_15edf90.h"

// For each value from 0 up to 10 in turn, walks the list and, each time the value turns up again after an
// earlier occurrence, erases that earlier occurrence, so only the last occurrence of each of these values
// stays.
void Owner15edf90::RemoveEarlierDuplicates()
{
    for (std::size_t value = 0; value < kValueCount15edf90; ++value) {
        std::int32_t seen = 0;
        std::int32_t previous = 0;
        for (std::size_t i = 0; i < values.size(); ++i) {
            if (values[i] == static_cast<std::int32_t>(value)) {
                ++seen;
                if (seen > 1) {
                    values.erase(values.begin() + previous);
                    --i;
                }
                previous = static_cast<std::int32_t>(i);
            }
        }
    }
}
