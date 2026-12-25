// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x423fb0 AngleLimits_423fb0::Get
// CI hash: 0x423fb0 ?Get@AngleLimits_423fb0@@SAXAEAM0@Z
// 0x424030 AngleLimits_424030::Get
// CI hash: 0x424030 ?Get@AngleLimits_424030@@SAXAEAM0@Z
// Adapted bodies: none.
#include "AngleLimits_423fb0.h"

static constexpr double kPi = 3.14159265358979;
static constexpr float kDegreesToRadians = static_cast<float>(kPi / 180.0);
static constexpr float kQuarterTurn = static_cast<float>(kPi / 2.0);

// Gives the range from the settings in radians: at most a quarter turn to either side, and never more than the second setting.
void AngleLimits_423fb0::Get(float& a_low, float& a_high)
{
    a_high = maxDegrees * kDegreesToRadians;
    if (a_high < 0.0f) {
        a_high = 0.0f;
    }
    if (a_high > kQuarterTurn) {
        a_high = kQuarterTurn;
    }
    float limit = limitDegrees * kDegreesToRadians;
    if (limit < 0.0f) {
        limit = 0.0f;
    }
    if (limit > kQuarterTurn) {
        limit = kQuarterTurn;
    }
    if (a_high > limit) {
        a_high = limit;
    }
    a_low = -a_high;
}

// Gives the range from the settings in radians: at most a quarter turn to either side, and never more than the second setting.
void AngleLimits_424030::Get(float& a_low, float& a_high)
{
    a_high = maxDegrees * kDegreesToRadians;
    if (a_high < 0.0f) {
        a_high = 0.0f;
    }
    if (a_high > kQuarterTurn) {
        a_high = kQuarterTurn;
    }
    float limit = limitDegrees * kDegreesToRadians;
    if (limit < 0.0f) {
        limit = 0.0f;
    }
    if (limit > kQuarterTurn) {
        limit = kQuarterTurn;
    }
    if (a_high > limit) {
        a_high = limit;
    }
    a_low = -a_high;
}
