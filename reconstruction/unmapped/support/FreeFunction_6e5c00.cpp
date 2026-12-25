// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x6e5c00 Job_IO
// Adapted bodies: none
#include "FreeFunction_6e5c00.h"

// Calls an empty function on the main object, then runs the main object's IO update while the bit of this
// thread is set in the shared mask.
void Job_IO(void*)
{
    Main::singleton->Function659d00();
    ThreadBitScope scope;
    Main::singleton->Function6594f0();
}
