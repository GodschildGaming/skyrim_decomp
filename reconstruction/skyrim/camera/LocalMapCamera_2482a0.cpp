// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0xfafed0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2482a0 LocalMapCamera_2482a0::Function2482a0
// CI hash: 0x2482a0 ?Function2482a0@LocalMapCamera_2482a0@@QEAAXM@Z
// Adapted bodies: the compared body, from its twin 0xfafed0 (gamebryo/niparticle/NiPSysFieldMagnitudeCtlr)
#include "LocalMapCamera_2482a0.h"

// Sets the zoom of the camera's default state.
void LocalMapCamera_2482a0::Function2482a0(float a_zoom)
{
    defaultState->zoom = a_zoom;
}
