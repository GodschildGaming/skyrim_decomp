// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x159f750 Function159f750
// Adapted bodies: none
#include "FreeFunction_159f750.h"

// Records a_code into gErrorCode_369a0d0 and clears gErrorFlag_369a0d4 if no code is currently set.
void Function159f750(std::int32_t a_code)
{
    if (gErrorCode_369a0d0 == 0) {
        gErrorCode_369a0d0 = a_code;
        gErrorFlag_369a0d4 = 0u;
    }
}
