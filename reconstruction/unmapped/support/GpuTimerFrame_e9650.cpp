// Source exposure: mixed (the listing of the pinned image; a CrashLogger PDB name through the header, cited and not used).
// Code origin: original reconstruction written from the pinned image listing; written from this author's own unit for 0x19b00 (gamebryo/nianimation/NiColorData_19b00); the element type, the count and the array differ
// SPDX-License-Identifier: CC0-1.0
// 0xe9650 g_gpuTimerFrames_3334780 (initializer)
// CI hash: 0xe9650 ??__Eg_gpuTimerFrames_3334780@@YAXXZ
// Adapted bodies: the compared body, from its twin 0x19b00 (gamebryo/nianimation/NiColorData_19b00)
#include "GpuTimerFrame_e9650.h"

// guess: the GPU timing data of six frames; the function at 0x1011d50 requests one query for each.
GpuTimerFrame_e9650 g_gpuTimerFrames_3334780[6];
