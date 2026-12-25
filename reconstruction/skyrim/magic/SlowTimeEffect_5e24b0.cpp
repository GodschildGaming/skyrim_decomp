// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e24b0 SlowTimeEffect::~SlowTimeEffect
// CI hash: 0x5e24b0 ??1SlowTimeEffect@@UEAA@XZ
// Adapted bodies: none
#include "SlowTimeEffect_5e24b0.h"

// Ends the slowdown: no slowed world time, and the player at normal speed.
SlowTimeEffect::~SlowTimeEffect()
{
    g_vats31a5720->SetMagicTimeSlowdown(0.0f, 1.0f);
}
