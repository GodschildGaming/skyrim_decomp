// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceBaseData_1536a40, ImageSpaceBaseData_1536a40::HDR, eyeAdaptSpeed, bloomBlurRadius, bloomThreshold, bloomScale, receiveBloomThreshold, white, sunlightScale, skyScale, eyeAdaptStrength, skyBlurRadius: CRASHLOGGER_PDB(59818@2026.10.24); the view of ImageSpaceBaseData used here
// ImageSpaceBaseData_1536a40::Cinematic, saturation, brightness, contrast: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// tintAndDepth: GUESS(low); the tint amount and color, then the strength, distance and range of the depth of field
// The CrashLogger PDB splits the word at 0x4C into 16-bit fields; the compared constructor stores one float there.
#pragma once

// The base settings of an image space. The merged ImageSpaceBaseData has no constructor, and it names the
// seven values at 0x30 one by one, while the compared constructor clears them in a single loop.
struct ImageSpaceBaseData_1536a40
{
    struct HDR
    {
        float eyeAdaptSpeed;          // 00
        float bloomBlurRadius;        // 04
        float bloomThreshold;         // 08
        float bloomScale;             // 0C
        float receiveBloomThreshold;  // 10
        float white;                  // 14
        float sunlightScale;          // 18
        float skyScale;               // 1C
        float eyeAdaptStrength;       // 20
    };
    struct Cinematic
    {
        float saturation;  // 00
        float brightness;  // 04
        float contrast;    // 08
    };

    ImageSpaceBaseData_1536a40();  // compared: 0x1536a40

    HDR hdr;                    // 00
    Cinematic cinematic;        // 24
    float tintAndDepth[7];      // 30
    float skyBlurRadius;        // 4C
};
static_assert(sizeof(ImageSpaceBaseData_1536a40) == 0x50, "ImageSpaceBaseData_1536a40 size");
