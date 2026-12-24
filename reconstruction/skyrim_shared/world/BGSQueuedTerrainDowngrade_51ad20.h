// Source exposure: mixed (pinned image listing and run-time type information; labelled declarations of the merged header).
// Code origin: original reconstruction from the pinned listing and labelled declarations.
// SPDX-License-Identifier: CC0-1.0
// BGSQueuedTerrainDowngrade_51ad20, BGSQueuedTerrainDowngrade_51ad20::IsOwnerFlagSet, kOwnerFlag_51ad20: GUESS(low)
// BGSQueuedTerrainDowngrade: EXE_RTTI
#pragma once

#include "BGSQueuedTerrainDowngrade.h"

// The merged BGSQueuedTerrainDowngrade lacks this getter. guess: the getter belongs to that class, because the function
// follows the members of the class in the image and reads its owner and the owner's flags at the same offsets.
class BGSQueuedTerrainDowngrade_51ad20 : public BGSQueuedTerrainDowngrade
{
public:
    bool IsOwnerFlagSet() const;  // compared: 0x51ad20
};
