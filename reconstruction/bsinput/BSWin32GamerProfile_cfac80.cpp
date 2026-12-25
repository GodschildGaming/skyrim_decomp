// Source exposure: mixed (image RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xcfac80 BSWin32GamerProfile::GetInstance
// Adapted bodies: none
// instance: GUESS(low)
#include "BSWin32GamerProfile_cfac80.h"

// Returns the only profile object, which is built on the first call and destroyed at exit.
BSWin32GamerProfile* BSWin32GamerProfile::GetInstance()
{
    static BSWin32GamerProfile instance;
    return &instance;
}
