// Source exposure: mixed (the pinned image listing; the included header Global20bce08.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1b2aa0 Owner1b2aa0::~Owner1b2aa0
// Adapted bodies: none.
// CI hash: 0x1b2aa0 ??1Owner1b2aa0@@QEAA@XZ
#include "Owner1b2aa0_1b2aa0.h"

// Empties the array and gives its storage back unless the capacity word marks it as not owned.
Owner1b2aa0::~Owner1b2aa0()
{
    size = 0;
    if ((capacityAndFlags & 0x80000000) == 0) {
        Allocator20bce08& allocator = Global20bce08::unk;
        allocator.BufFree(data, (capacityAndFlags & 0x3FFFFFFF) * kElementSize1b2aa0);
    }
    data = nullptr;
    capacityAndFlags = static_cast<std::int32_t>(0x80000000);
}
