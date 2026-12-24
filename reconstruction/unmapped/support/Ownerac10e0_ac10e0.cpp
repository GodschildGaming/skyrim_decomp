// Source exposure: binary-analysis (the pinned image listing; the twin unit reconstruction/unmapped/support/Ownerac1050_ac1050, from the same listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xac1050 (unmapped/support/Ownerac1050_ac1050): source copied, names replaced by placeholders, the offset of the size member changed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xac10e0 Ownerac10e0::TotalSize
// Adapted bodies: the body, from repository unit 0xac1050.
// CI hash: 0xac10e0 ?TotalSize@Ownerac10e0@@QEAA_JXZ
#include "Ownerac10e0_ac10e0.h"

// Adds up the size member of every item in the array and returns the total.
std::int64_t Ownerac10e0::TotalSize()
{
    std::int64_t total = 0;
    for (std::int32_t i = 0; i < count; ++i) {
        total += items[i]->size08;
    }
    return total;
}
