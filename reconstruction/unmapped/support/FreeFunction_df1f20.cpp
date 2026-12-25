// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf1f20 Functiondf1f20
// Adapted bodies: none
#include "FreeFunction_df1f20.h"

// Invokes DispatchB0 on holder28->target10 when holder28 is non-null, otherwise returns nullptr.
void* Functiondf1f20(const OwnerDf1f20* a_self)
{
    const HolderDf1f20* holder = a_self->holder28;
    if (holder != nullptr) {
        return holder->target10->DispatchB0();
    }
    return nullptr;
}
