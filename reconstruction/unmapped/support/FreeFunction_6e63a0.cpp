// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x6e63a0 Job_ClonePools_Update
// Adapted bodies: none
#include "FreeFunction_6e63a0.h"

// Gets the clone pools object, creating it on first use, and calls its update.
void Job_ClonePools_Update(void*)
{
    ClonePools::GetInstance()->Update();
}
