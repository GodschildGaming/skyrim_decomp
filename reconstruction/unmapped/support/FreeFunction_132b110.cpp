// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x132b110 Function132b110
// Adapted bodies: none.
#include "FreeFunction_132b110.h"

// Register a copy of the callback in slot zero.
void* Function132b110(void* owner, Callback_132b110 callback)
{
    return Register_132b110(owner, 0, callback);
}
