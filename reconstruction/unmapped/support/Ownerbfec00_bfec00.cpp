// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included header of 0xb96a60).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xbfec00 Ownerbfec00::~Ownerbfec00
// CI hash: 0xbfec00 ??1Ownerbfec00@@UEAA@XZ
// Adapted bodies: none
#include "Ownerbfec00_bfec00.h"

// guess: releases the byte array's storage, then the base part is destroyed.
Ownerbfec00::~Ownerbfec00()
{
    bytes.ClearAndDeallocate();
}
