// Source exposure: mixed (community headers and sibling declarations and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original declaration from the pinned image listing; the light class comes from the included merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ResetCascadeShadowmaps: GUESS(low)
#pragma once

#include "bsshader/ShadowSceneNode_R4.h"

// guess: marks the shadow maps of every cascade after the first as unused.
void ResetCascadeShadowmaps(BSShadowDirectionalLight* a_light);  // compared: 0x157f030
