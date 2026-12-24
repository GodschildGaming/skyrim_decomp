// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the buffer class and the callee come from the merged unit leaves/BGSSaveGameBufferSave_02.h.
// SPDX-License-Identifier: CC0-1.0
// 0x857aa0 Function857aa0
// CI hash: 0x857aa0 ?Function857aa0@@YAXPEAUBGSSaveGameBuffer@BGSSaveGameBufferSave_02_ns@@PEAM@Z
// Adapted bodies: none.
#include "FreeFunction_857aa0.h"

// Writes one time value to the save buffer.
void Function857aa0(BGSSaveGameBufferSave_02_ns::BGSSaveGameBuffer* a_buffer, float* a_time)
{
    BGSSaveGameBufferSave_02_ns::SaveTimeOne_736f90(a_time, a_buffer);
}
