// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb4a4d0 hkpTriSampledHeightFieldCollection::GetNextKey
// CI hash: 0xb4a4d0 ?GetNextKey@hkpTriSampledHeightFieldCollection@@UEBAII@Z
// Adapted bodies: none.
#include "hkpTriSampledHeightFieldCollection_b4a4d0.h"

// Two triangles for each field of the grid: the lowest bit names the triangle, then come the column and the row.
std::uint32_t hkpTriSampledHeightFieldCollection::GetNextKey(std::uint32_t a_key) const
{
    if ((a_key & 1) == 0) {
        return a_key | 1;
    }
    std::uint32_t row = a_key >> 16;
    std::uint32_t column = ((a_key >> 1) & 0x7FFF) + 1;
    if (column == heightfield->xRes - 1) {
        column = 0;
        row++;
        if (row == heightfield->zRes - 1) {
            return 0xFFFFFFFF;
        }
    }
    return ((row << 15) + column) << 1;
}
