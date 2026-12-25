// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESImageSpaceModifier: STANDIN EXE_RTTI
// ImageSpaceModifierData, animatable, duration, tintColor, blurRadius, doubleVisionStrength, radialBlurStrength, radialBlurRampUp, radialBlurStart, useTargetForRadialBlur, radialBlurCenterX, radialBlurCenterY, radialBlurRampDown, radialBlurDownStart, fadeColor, motionBlurStrength: CRASHLOGGER_PDB(59818@2026.10.24)
// colorKeys, dofStrength, dofDistance, dofRange, dofFlags, ClearKeyCounts, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The stored data of an image space modifier; the counts say how many keys each curve has.
struct ImageSpaceModifierData
{
    bool          animatable;              // 00
    float         duration;                // 04
    std::uint32_t colorKeys[21][2];        // 08, guess: a multiplying and an adding curve for each HDR, bloom and cinematic value
    std::uint32_t tintColor;               // B0
    std::uint32_t blurRadius;              // B4
    std::uint32_t doubleVisionStrength;    // B8
    std::uint32_t radialBlurStrength;      // BC
    std::uint32_t radialBlurRampUp;        // C0
    std::uint32_t radialBlurStart;         // C4
    bool          useTargetForRadialBlur;  // C8
    float         radialBlurCenterX;       // CC
    float         radialBlurCenterY;       // D0
    std::uint32_t dofStrength;             // D4
    std::uint32_t dofDistance;             // D8
    std::uint32_t dofRange;                // DC
    std::uint32_t dofFlags;                // E0
    std::uint32_t radialBlurRampDown;      // E4
    std::uint32_t radialBlurDownStart;     // E8
    std::uint32_t fadeColor;               // EC
    std::uint32_t motionBlurStrength;      // F0
};
static_assert(sizeof(ImageSpaceModifierData) == 0xF4, "ImageSpaceModifierData size");

class TESImageSpaceModifier
{
public:
    virtual ~TESImageSpaceModifier();  // 00

    void ClearKeyCounts();  // compared: 0x2a83e0

    std::uint8_t           unk08[0x18];  // 08
    ImageSpaceModifierData data;         // 20
};
static_assert(offsetof(TESImageSpaceModifier, data) == 0x20, "TESImageSpaceModifier::data offset");
