// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12905c0 Function12905c0
// Adapted bodies: none.
#include "FreeFunction_12905c0.h"

// Compare the resolved value with the default before releasing its owner.
bool Function12905c0(void* source)
{
    Handle12905c0 handle;
// NOTE: resolve initializes both handle fields.
    resolve12905c0(&handle, source);
    const bool differs = handle.value != g_default12905c0;
    handle.release();
    return differs;
}
