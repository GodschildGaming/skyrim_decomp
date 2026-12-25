// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb4a910 hkpTriSampledHeightFieldCollection::CalcSizeForSpu
// CI hash: 0xb4a910 ?CalcSizeForSpu@hkpTriSampledHeightFieldCollection@@UEBAHAEBUCalcSizeForSpuInput@@H@Z
// Adapted bodies: none.
#include "hkpTriSampledHeightFieldCollection_b4a910.h"

// A height field that lies right behind the collection is counted with it, any other one apart.
std::int32_t hkpTriSampledHeightFieldCollection::CalcSizeForSpu(const CalcSizeForSpuInput& a_input, std::int32_t a_spuBufferSizeLeft) const
{
    const std::int32_t sizeLeft = a_spuBufferSizeLeft - static_cast<std::int32_t>(sizeof(*this));
    std::int32_t       size = heightfield->CalcSizeForSpu(a_input, sizeLeft);
    if (size < 0 || size > sizeLeft) {
        return -1;
    }
    if (static_cast<const void*>(heightfield) == static_cast<const void*>(this + 1)) {
        childSize = 0;
        return static_cast<std::int32_t>(sizeof(*this) + size);
    }
    childSize = size;
    return sizeof(*this);
}
