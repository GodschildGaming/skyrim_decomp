// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AngleLimits_423fb0, AngleLimits_424030, Get, maxDegrees, limitDegrees, kPi, kDegreesToRadians, kQuarterTurn, a_low, a_high, limit: GUESS(low); two pairs of settings that limit an angle
#pragma once

// No data members: partial view of AngleLimits_423fb0.
class AngleLimits_423fb0
{
public:
    static void Get(float& a_low, float& a_high);  // compared: 0x423fb0

    static float maxDegrees;    // external: 0x20b0438
    static float limitDegrees;  // external: 0x20b0408
};

// No data members: partial view of AngleLimits_424030.
class AngleLimits_424030
{
public:
    static void Get(float& a_low, float& a_high);  // compared: 0x424030

    static float maxDegrees;    // external: 0x20b0450
    static float limitDegrees;  // external: 0x20b0420
};
