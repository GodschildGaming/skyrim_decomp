// Source exposure: mixed (pinned image listing and run-time type information; labelled declarations of the merged header).
// Code origin: original reconstruction from the pinned listing and labelled declarations.
// SPDX-License-Identifier: CC0-1.0
// BGSQueuedObjectDowngrade_51b3e0, BGSQueuedObjectDowngrade_51b3e0::IsOwnerFlagSet, kOwnerFlag_51b3e0: GUESS(low)
// BGSQueuedObjectDowngrade: EXE_RTTI
#pragma once

#include "BGSQueuedObjectDowngrade.h"

// The merged BGSQueuedObjectDowngrade lacks this getter. guess: the getter belongs to that class, because the function
// follows the members of the class in the image and reads its owner and the owner's flags at the same offsets.
class BGSQueuedObjectDowngrade_51b3e0 : public BGSQueuedObjectDowngrade
{
public:
    bool IsOwnerFlagSet() const;  // compared: 0x51b3e0
};
