// Source exposure: mixed (the pinned image listing; a repo unit's declaration).
// Code origin: original reconstruction from the pinned image listing; the prototype is the one reconstruction/skyrim_shared/magic/Effect_148bf0.h declares
// SPDX-License-Identifier: CC0-1.0
// ComputeSpellCost421d10, pointsCost, areaUsed, durationUsed, magnitudeUsed, aimed, concentration, g_areaScale20aaca0, g_durationScale20aacb8, g_costExponent20ab7e0, g_aimedMultiplier20aacd0, kMinimumFactor, kMinimumDuration: GUESS(low)
#pragma once

#include <cstdint>

extern float g_areaScale20aaca0;       // scales the area of an effect
extern float g_durationScale20aacb8;   // scales the duration of an effect
extern float g_costExponent20ab7e0;    // exponent applied to the duration and magnitude product
extern float g_aimedMultiplier20aacd0; // extra cost factor of aimed delivery

// Lower limit of the magnitude and of the scaled area, and the value of a duration or delivery factor that does not apply.
constexpr float kMinimumFactor = 1.0f;
// Shortest duration that scales the cost.
constexpr std::int32_t kMinimumDuration = 1;

// Prices an effect from its base cost and its used area, duration and magnitude.
float ComputeSpellCost421d10(float pointsCost, std::uint32_t areaUsed, std::uint32_t durationUsed, float magnitudeUsed, bool aimed, bool concentration);
