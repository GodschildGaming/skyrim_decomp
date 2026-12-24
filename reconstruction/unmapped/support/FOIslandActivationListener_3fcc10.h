// Source exposure: binary-analysis (the image RTTI; the pinned image listing).
// Code origin: adapted from the merged twin 0x5d40b0 (unmapped/support/Obj5d40b0); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FOIslandActivationListener: EXE_RTTI; class name and bases from the image RTTI
#pragma once

#include "../../skyrim_shared/audio/BGSAcousticSpaceListener_3f6970.h"
#include "hkpSuspendInactiveAgentsUtil_10a57b0.h"

// The function stores only the tables of the two bases. By the image RTTI this is the one class that has both, and its deleting
// destructor in vftable slot 0 (0x3fd3e0) stores the same two; the merged VATSFaceEmotionManager_3fd3e0.h gives that one another class.
class FOIslandActivationListener : public hkpIslandActivationListener, public hkpEntityListener
{
public:
    ~FOIslandActivationListener() override;  // compared: 0x3fcc10
};
static_assert(sizeof(FOIslandActivationListener) == 0x10, "FOIslandActivationListener size");
