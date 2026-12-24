// Source exposure: mixed (the pinned image listing; a repo unit's declaration).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x421d10 ComputeSpellCost421d10
// CI hash: 0x421d10 ?ComputeSpellCost421d10@@YAMMIIM_N0@Z
// Adapted bodies: none
#include "FreeFunction_421d10.h"

#include <cmath>

// Multiplies the base cost by an area factor, by a power of duration times magnitude, and by a delivery factor.
float ComputeSpellCost421d10(float pointsCost, std::uint32_t areaUsed, std::uint32_t durationUsed, float magnitudeUsed, bool aimed, bool concentration)
{
    const float magnitude = magnitudeUsed > kMinimumFactor ? magnitudeUsed : kMinimumFactor;
    const float scaledArea = static_cast<float>(static_cast<std::int32_t>(areaUsed)) * g_areaScale20aaca0;
    const float areaFactor = scaledArea > kMinimumFactor ? scaledArea : kMinimumFactor;
    const std::int32_t duration = static_cast<std::int32_t>(durationUsed);
    const float durationFactor = (!concentration && duration >= kMinimumDuration) ? static_cast<float>(duration) * g_durationScale20aacb8 : kMinimumFactor;
    const float cost = powf(durationFactor * magnitude, g_costExponent20ab7e0) * (areaFactor * pointsCost);
    const float deliveryFactor = aimed ? g_aimedMultiplier20aacd0 : kMinimumFactor;
    return deliveryFactor * cost;
}
