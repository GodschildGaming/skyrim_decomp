// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base classes are from the merged header Object130a390.h in unmapped/support
// SPDX-License-Identifier: CC0-1.0
// 0x13952e0 FlaggedJob<Result13952e0>::Slot06
// CI hash: 0x13952e0 ?Slot06@?$FlaggedJob@UResult13952e0@@@@UEAA_NXZ
// 0x1395300 Function1395300
// 0x1483dc0 FlaggedJob<Result1483dc0>::Slot06
// CI hash: 0x1483dc0 ?Slot06@?$FlaggedJob@UResult1483dc0@@@@UEAA_NXZ
// Adapted bodies: none
#include "FlaggedJob_13952e0.h"

// Reports whether one of the two flags of the base is set and the flag of this class is set as well.
template <class Result>
bool FlaggedJob<Result>::Slot06()
{
    return (flag10 || flag11) && flag18;
}

template bool FlaggedJob<Result13952e0>::Slot06();
template bool FlaggedJob<Result1483dc0>::Slot06();

// Reports whether one of the two flags of the job is set.
// guess: that the argument is such a job; no caller is known, but the function lies between others of these jobs.
bool Function1395300(const PrimaryBase130a390* a_job)
{
    return a_job->flag10 || a_job->flag11;
}
