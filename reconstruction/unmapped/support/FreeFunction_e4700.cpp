// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe4700 Functione4700
// Adapted bodies: none
#include "FreeFunction_e4700.h"

// Initializes two tagged global floating-point values and registers the exit handler.
void Functione4700()
{
    gValA_e4700.data08 = GetValue_e4700();
    gValA_e4700.tag00 = 3;
    gValB_e4700.data08 = GetValue_e4700();
    gValB_e4700.tag00 = 3;
    RegisterExit_e4700(&OnExit_e4700);
}
