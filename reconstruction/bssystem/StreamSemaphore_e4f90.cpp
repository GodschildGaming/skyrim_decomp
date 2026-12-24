// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe4f90 g_streamSemaphore20cedd8 (initializer)
// CI hash: 0xe4f90 ??__Eg_streamSemaphore20cedd8@@YAXXZ
// 0x17b1dc0 g_streamSemaphore20cedd8 (teardown)
// CI hash: 0x17b1dc0 ??__Fg_streamSemaphore20cedd8@@YAXXZ
// Adapted bodies: none.
#include "StreamSemaphore_e4f90.h"

// Used by the stream functions at 0xee43b0, 0xee4480 and 0xee4630.
StreamSemaphore_e4f90 g_streamSemaphore20cedd8(0, 1);
