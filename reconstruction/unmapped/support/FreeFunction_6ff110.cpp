// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6ff110 Function6ff110
// Adapted bodies: none
#include "FreeFunction_6ff110.h"

// Returns the label corresponding to the highest active flag index in range 1..5, or label 0.
const char* Function6ff110(const Owner_6ff110* a_owner)
{
    std::int32_t index = 0;
    const Data_6ff110* const data = a_owner->data10;
    if (data) {
        for (std::int32_t i = 5; i > 0; --i) {
            if (data->flags158[i] != 0) {
                index = i;
                break;
            }
        }
    }
    switch (index) {
    case 0:
        return gLabel5_6ff110;
    case 1:
        return gLabel4_6ff110;
    case 2:
        return gLabel3_6ff110;
    case 3:
        return gLabel2_6ff110;
    case 4:
        return gLabel0_6ff110;
    default:
        return gLabel1_6ff110;
    }
}
