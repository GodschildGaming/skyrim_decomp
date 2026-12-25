// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSPathingSolution_11d8330::ComputeTotalPathLength.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11d8330 BSPathingSolution_11d8330::ComputeTotalPathLength
// CI hash: 0x11d8330 ?ComputeTotalPathLength@BSPathingSolution_11d8330@@QEBAMXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_d_o2.cpp:8
// Adapted bodies: BSPathingSolution_11d8330::ComputeTotalPathLength.
#include "BSPathingSolution_11d8330.h"

// Adds the parts before and after the detailed range to its own length; without such a range the coarse length counts.
float BSPathingSolution_11d8330::ComputeTotalPathLength() const
{
    const std::uint32_t count = GetNodeCount();
    if (count != 0) {
        const std::int32_t first = firstLoadedNode;
        if (first >= 0 && first < static_cast<std::int32_t>(count)) {
            const std::int32_t last = lastLoadedNode;
            if (last >= 0 && last < static_cast<std::int32_t>(count)) {
                const float before = ComputeVirtualDistanceBetweenParameters(0.0f, static_cast<float>(first));
                const float detailed = ComputeDetailedPathLength();
                return ComputeVirtualDistanceBetweenParameters(static_cast<float>(lastLoadedNode), static_cast<float>(GetNodeCount() - 1)) + (detailed + before);
            }
        }
        return ComputeVirtualPathLength(0, count - 1);
    }
    return 0.0f;
}
