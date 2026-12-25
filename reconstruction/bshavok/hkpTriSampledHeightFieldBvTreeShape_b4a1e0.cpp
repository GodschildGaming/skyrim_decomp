// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb4a1e0 hkpTriSampledHeightFieldBvTreeShape::CalcSizeForSpu
// CI hash: 0xb4a1e0 ?CalcSizeForSpu@hkpTriSampledHeightFieldBvTreeShape@@UEBAHAEBUCalcSizeForSpuInput@@H@Z
// Adapted bodies: none.
#include "hkpTriSampledHeightFieldBvTreeShape_b4a1e0.h"

// The child has to fit into 256 bytes; it is counted apart.
std::int32_t hkpTriSampledHeightFieldBvTreeShape::CalcSizeForSpu(const CalcSizeForSpuInput& a_input, std::int32_t a_spuBufferSizeLeft) const
{
    std::int32_t size = child->CalcSizeForSpu(a_input, 0x100);
    if (size < 0 || size > 0x100) {
        return -1;
    }
    childSize = size;
    return 0x50;
}
