// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe4a60 g_jobSemaphore33018c8 (initializer)
// CI hash: 0xe4a60 ??__Eg_jobSemaphore33018c8@@YAXXZ
// 0x17b1a10 g_jobSemaphore33018c8 (teardown)
// CI hash: 0x17b1a10 ??__Fg_jobSemaphore33018c8@@YAXXZ
// 0xe4b00 g_jobSemaphore33187e8 (initializer)
// CI hash: 0xe4b00 ??__Eg_jobSemaphore33187e8@@YAXXZ
// 0x17b1a40 g_jobSemaphore33187e8 (teardown)
// CI hash: 0x17b1a40 ??__Fg_jobSemaphore33187e8@@YAXXZ
// Adapted bodies: none.
#include "JobSemaphore_e4a60.h"

// Wakes the job threads 0 to 5.
JobSemaphore_e4a60 g_jobSemaphore33018c8(0, 0x40000000);

// Wakes the job threads from 6 on.
JobSemaphore_e4a60 g_jobSemaphore33187e8(0, 0x40000000);
