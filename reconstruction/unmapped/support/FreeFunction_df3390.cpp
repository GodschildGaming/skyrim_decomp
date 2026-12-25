// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf3390 Functiondf3390
// Adapted bodies: none
#include "FreeFunction_df3390.h"

// Forward inner10->ptr10 to FnForwardDf3390 when inner10 is non-null.
void Functiondf3390(const OwnerDf3390* a_owner)
{
    const InnerDf3390* inner = a_owner->inner10;
    if (inner != nullptr) {
        FnForwardDf3390(inner->ptr10);
    }
}
