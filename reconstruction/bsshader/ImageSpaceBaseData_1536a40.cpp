// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the twin named below; the class and the values come from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1536a40 ImageSpaceBaseData_1536a40::ImageSpaceBaseData_1536a40
// CI hash: 0x1536a40 ??0ImageSpaceBaseData_1536a40@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x2a6730 (reconstruction/unmapped/support/Obj2a6730.cpp).
#include "ImageSpaceBaseData_1536a40.h"

// Sets the default exposure and color settings, with no tint and no depth of field.
ImageSpaceBaseData_1536a40::ImageSpaceBaseData_1536a40()
{
    hdr.eyeAdaptSpeed = 3.0f;
    hdr.bloomBlurRadius = 7.0f;
    hdr.bloomThreshold = 0.6f;
    hdr.bloomScale = 0.5f;
    hdr.receiveBloomThreshold = 0.15f;
    hdr.white = 0.15f;
    hdr.skyScale = 1.5f;
    hdr.sunlightScale = 1.8f;
    hdr.eyeAdaptStrength = 3.5f;
    cinematic.saturation = 0.9f;
    cinematic.brightness = 1.5f;
    cinematic.contrast = 1.1f;
    for (int i = 0; i < 7; ++i) {
        tintAndDepth[i] = 0.0f;
    }
    skyBlurRadius = 2.0f;
}
