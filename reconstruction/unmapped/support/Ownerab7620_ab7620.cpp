// Source exposure: mixed (the pinned image listing; declarations from leaves/TableQueries.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab7620 Ownerab7620::Functionab7620
// CI hash: 0xab7620 ?Functionab7620@Ownerab7620@@QEAAIXZ
// Adapted bodies: none.
#include "Ownerab7620_ab7620.h"

#include <cstddef>

#include "../../leaves/TableQueries.h"

static_assert(offsetof(MaskGathererab7620, value) == offsetof(QueryData::InvertedMaskData, value), "value offset");

// guess: hands a new gatherer to Calleeab7660, then returns what InvertedMask_ab2590 makes of its
// value.
std::uint32_t Ownerab7620::Functionab7620()
{
    MaskGathererab7620 gatherer;
    Calleeab7660(gatherer);
    // guess: the cast is sound because InvertedMask_ab2590 reads nothing but value, at the same offset in both types
    return TableQueries::InvertedMask_ab2590(reinterpret_cast<const QueryData::InvertedMaskData*>(&gatherer));
}
