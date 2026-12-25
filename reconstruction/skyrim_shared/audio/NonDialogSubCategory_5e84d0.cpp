// Source exposure: mixed (the pinned image listing; run-time type names of the image).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5e84d0 NonDialogSubCategory::Slot06
// CI hash: 0x5e84d0 ?Slot06@NonDialogSubCategory@@UEAAGXZ
// Adapted bodies: none.
#include "NonDialogSubCategory_5e84d0.h"

// Adds its own value to that of the group above it, up to the highest value there is.
std::uint16_t NonDialogSubCategory::Slot06()
{
    const std::uint16_t parentValue = g_parent5e84d0 ? g_parent5e84d0->Slot06() : 0;
    const std::uint16_t value = unk08 + parentValue;
    return value > kMaxValue ? kMaxValue : value;
}
