// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x10a8fb0 Owner10a8fb0::Function10a8fb0
// Adapted bodies: none.
// CI hash: 0x10a8fb0 ?Function10a8fb0@Owner10a8fb0@@QEAAXPEBV1@@Z
#include "Owner10a8fb0_10a8fb0.h"

// Does nothing when a_source is null; otherwise calls the callee of each of the first slotCountD8 slots of this object
// with the data pointer and count of the slot at the same index of the source.
void Owner10a8fb0::Function10a8fb0(const Owner10a8fb0* a_source)
{
    if (a_source) {
        for (std::int32_t i = 0; i < slotCountD8; ++i) {
            slotsD0[i].block40.Callee10aa420(a_source->slotsA8[i].block40.data00, a_source->slotsA8[i].block40.count08);
        }
    }
}
