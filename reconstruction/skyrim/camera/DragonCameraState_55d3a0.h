// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DragonCameraState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DragonCameraState::~DragonCameraState: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "ThirdPersonState_55d3d0.h"

// The camera while the player rides a dragon. Its own members are left out.
class DragonCameraState : public ThirdPersonState
{
public:
    ~DragonCameraState() override;  // compared: 0x55d3a0
};
