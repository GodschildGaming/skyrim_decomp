// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x77e200 (unmapped/leaves/Unk77e200_77e200); the value tested is the error code that the merged unit of 0x159f770 declares and records.
// SPDX-License-Identifier: CC0-1.0
// 0x159f730 Function159f730
// CI hash: 0x159f730 ?Function159f730@@YA_NXZ
// Adapted bodies: the compared body, from its twin 0x77e200 (unmapped/leaves/Unk77e200_77e200.cpp).
#include "FreeFunction_159f730.h"

// Tells whether an error has been recorded.
bool Function159f730()
{
    return gLastErrorCode != 0;
}
