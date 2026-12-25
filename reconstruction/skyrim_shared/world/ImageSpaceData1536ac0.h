// Source exposure: mixed (sibling source; community headers; the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: the body is adapted from the cited sibling; field names from the community header; both checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142840000_c_o2.cpp:325
// ImageSpaceData1536ac0::HDR, ImageSpaceData1536ac0::Cinematic, ImageSpaceData1536ac0::Tint, ImageSpaceData1536ac0::DepthOfField, hdr, cinematic, tint, depthOfField: GUESS(low); after ImageSpaceBaseData in CharmedBaryon/CommonLibSSE-NG@b93280e
// ColorF, eyeAdaptSpeed, bloomBlurRadius, bloomThreshold, bloomScale, receiveBloomThreshold, white, sunlightScale, skyScale, eyeAdaptStrength: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// saturation, brightness, contrast, amount, color, red, green, blue, strength, distance, range: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceData1536ac0, AddWeighted, skyBlurAndFlags, a_source, a_weight, kSkyBlurShift, kSkyBlurMask: GUESS(low) STANDIN
#pragma once

#include <cstddef>

// The settings of an image space while several are being blended. It has the layout of ImageSpaceBaseData, but its last
// member is a number that holds the sky blur radius and the flags together.
struct ImageSpaceData1536ac0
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
    struct Tint
    {
        struct ColorF
        {
            float red;    // 00
            float green;  // 04
            float blue;   // 08
        };
        float amount;  // 00
        ColorF color;  // 04
    };
    struct DepthOfField
    {
        float strength;         // 00
        float distance;         // 04
        float range;            // 08
        float skyBlurAndFlags;  // 0C
    };

    // Adds the other settings, scaled by the weight.
    void AddWeighted(const ImageSpaceData1536ac0* a_source, float a_weight);  // compared: 0x1536ac0

    HDR hdr;                    // 00
    Cinematic cinematic;        // 24
    Tint tint;                  // 30
    DepthOfField depthOfField;  // 40
};
static_assert(offsetof(ImageSpaceData1536ac0, tint) == 0x30, "ImageSpaceData1536ac0::tint offset");
static_assert(sizeof(ImageSpaceData1536ac0) == 0x50, "ImageSpaceData1536ac0 size");
