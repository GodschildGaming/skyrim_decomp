// Source exposure: mixed (the pinned image listing; the unit TES_1a9660.h names the JobList class and the first two globals; CrashLogger PDB names).
// Code origin: original; each global is declared as an owning pointer.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// g_jobList219e7d8, g_jobList219e7e0: GUESS(low); declared in TES_1a9660.h
// g_jobList32529a8: GUESS(low)
// 0x173e980 g_jobList219e7d8 (teardown)
// CI hash: 0x173e980 ??__Fg_jobList219e7d8@@YAXXZ
// 0x173e9c0 g_jobList219e7e0 (teardown)
// CI hash: 0x173e9c0 ??__Fg_jobList219e7e0@@YAXXZ
// 0x17a0800 g_jobList32529a8 (teardown)
// CI hash: 0x17a0800 ??__Fg_jobList32529a8@@YAXXZ
#include "JobList_173e980.h"

// The two job lists that the world object uses, and one with an unknown user.
std::unique_ptr<JobList> g_jobList219e7d8;
std::unique_ptr<JobList> g_jobList219e7e0;
static std::unique_ptr<JobList> g_jobList32529a8;
