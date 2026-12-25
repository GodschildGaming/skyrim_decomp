// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12fcea0 ServiceContext12fcea0::Function12fcea0
// Adapted bodies: none
#include "ServiceContext12fcea0.h"

// Reports whether the service was started and has not been stopped. The function at 0x12fce70 makes the same test on the
// global service object.
bool ServiceContext12fcea0::Function12fcea0() const
{
    return started && !stopped;
}
