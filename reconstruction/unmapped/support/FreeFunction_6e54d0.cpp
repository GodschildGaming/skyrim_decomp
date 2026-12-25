// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x6e54d0 Job_Cell_animations
// Adapted bodies: none
#include "FreeFunction_6e54d0.h"

// Runs the cell animation update and signals its job event while the bit of this thread is set in the shared mask.
void Job_Cell_animations(void*)
{
    ThreadBitScope scope;
    g_tes32303b8->Function1a1500(g_delta3230524);
    Functionec1d30(kCellAnimationsDoneEvent);
}
