// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base classes are from the merged header Object130a390.h in unmapped/support
// SPDX-License-Identifier: CC0-1.0
// 0x14220a0 Job14220a0::Slot06
// 0x1465fd0 Job1465fd0::Slot06
// Adapted bodies: none
#include "Job14220a0.h"

// Reports whether the second flag of the base is set and the request is gone.
bool Job14220a0::Slot06()
{
    return flag11 && request.Get() == nullptr;
}

// Reports whether only the second flag of the base is set, or the reply is gone.
bool Job1465fd0::Slot06()
{
    return (!flag10 && flag11) || reply.Get() == nullptr;
}
