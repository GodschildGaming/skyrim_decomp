// Source exposure: mixed (pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x726200 AIProcess::Function726200
// CI hash: 0x726200 ?Function726200@AIProcess@@QEAAXPEAVBSLightingShaderProperty@@@Z
// Adapted bodies: none.
// a_property: GUESS(low); parameter names
#include "AIProcess_726200.h"

// Replaces the lighting property the middle-high process holds.
void AIProcess::Function726200(BSLightingShaderProperty* a_property)
{
    if (middleHigh) {
        middleHigh->lightingProperty = a_property;
    }
}
