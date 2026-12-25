// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcd3540 GetFactory_cd3540
// CI hash: 0xcd3540 ?GetFactory_cd3540@@YAPEAUFactory_cd3540@@XZ
// Adapted bodies: none.
#include "FreeFunction_cd3540.h"

// Returns the one object of its kind; it is made on first use.
// guess: an inline function of its header; extern makes this unit emit it.
extern inline Factory_cd3540* GetFactory_cd3540()
{
    static Factory_cd3540 instance;
    return &instance;
}
