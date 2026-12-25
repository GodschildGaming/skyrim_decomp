// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9f1e30 GetObject_9f1e30
// CI hash: 0x9f1e30 ?GetObject_9f1e30@@YAPEAUObject9f1e30@@XZ
// Adapted bodies: none.
#include "FreeFunction_9f1e30.h"

// Returns the one object of its kind; it is made on first use.
// guess: an inline function of its header; extern makes this unit emit it.
extern inline Object9f1e30* GetObject_9f1e30()
{
    static Object9f1e30 instance;
    return &instance;
}
