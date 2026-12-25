// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4d55d0 ObstacleTaskData::~ObstacleTaskData
// CI hash: 0x4d55d0 ??1ObstacleTaskData@@UEAA@XZ
// Adapted bodies: none
#include "ObstacleTaskData_4d55d0.h"

// Nothing of its own to release; the two containers, the two references and the base class clean up in that order.
ObstacleTaskData::~ObstacleTaskData()
{
}
