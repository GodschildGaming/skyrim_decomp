// Source exposure: mixed (the pinned image listing; CrashLogger PDB names in the included header).
// Code origin: the body follows the accepted inline DrawTextFilter::InitByDefaultValues in thirdparty/scaleform/GFxDrawTextImpl_1181040.h
// SPDX-License-Identifier: CC0-1.0
// TextParams1182e40: GUESS(low) STANDIN; DrawTextFilter of thirdparty/scaleform/GFxDrawTextImpl_1181040.h, whose copy of this function is inline
// SetDefaults, type, blurX, blurY, blurStrength, color, flags, angle, distance, defaults: GUESS(low) STANDIN
// TextFilterState1182e40, shadowFlags, shadowBlurX, shadowBlurY, shadowStrength, shadowAlpha, shadowFlags2, shadowAngle, shadowDistance, shadowOffsetX, shadowOffsetY, shadowColor, defaultShadowColor: GUESS(low) STANDIN; TextFilterState of that header, which sets the same values in another order
// GRefCountBase: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxDrawTextImpl_1181040.h"

// The state of a text filter with its default values: no blur, and a shadow that is switched off. Blur sizes and
// strengths are in sixteenths, the angle is in tenths of a degree, the distance and the offsets are in twips.
class TextFilterState1182e40 : public GRefCountBase
{
public:
    TextFilterState1182e40() :
        blurX(0),
        blurY(0),
        blurStrength(0x10),
        shadowFlags(0x80),
        shadowBlurX(0x40),
        shadowBlurY(0x40),
        shadowStrength(0x10),
        shadowAlpha(0xFF),
        shadowAngle(450),
        shadowDistance(80),
        shadowOffsetX(57),
        shadowOffsetY(57),
        shadowColor(0),
        defaultShadowColor(0)
    {
        shadowFlags2 = 0;  // the place of this statement is a guess
    }

    std::uint8_t  blurX;               // 10
    std::uint8_t  blurY;               // 11
    std::uint8_t  blurStrength;        // 12
    std::uint8_t  shadowFlags;         // 13
    std::uint8_t  shadowBlurX;         // 14
    std::uint8_t  shadowBlurY;         // 15
    std::uint8_t  shadowStrength;      // 16
    std::uint8_t  shadowAlpha;         // 17
    std::uint8_t  shadowFlags2;        // 18
    std::int16_t  shadowAngle;         // 1A
    std::int16_t  shadowDistance;      // 1C
    std::int16_t  shadowOffsetX;       // 1E
    std::int16_t  shadowOffsetY;       // 20
    std::uint32_t shadowColor;         // 24
    std::uint32_t defaultShadowColor;  // 28
};
static_assert(sizeof(TextFilterState1182e40) == 0x30, "text filter state size");

// The parameters of a text filter, in pixels, percent and degrees.
class TextParams1182e40
{
public:
    void SetDefaults();  // compared: 0x1182e40

    std::uint32_t type;          // 00; not set here
    float         blurX;         // 04
    float         blurY;         // 08
    float         blurStrength;  // 0C
    std::uint32_t color;         // 10
    std::uint8_t  flags;         // 14
    float         angle;         // 18
    float         distance;      // 1C
};
static_assert(sizeof(TextParams1182e40) == 0x20, "text parameters size");
