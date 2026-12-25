// Source exposure: mixed (sibling source; the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: adapted from the cited sibling body; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142840000_c_o2.cpp:325
// 0x1536ac0 ImageSpaceData1536ac0::AddWeighted
// CI hash: 0x1536ac0 ?AddWeighted@ImageSpaceData1536ac0@@QEAAXPEBU1@M@Z
// Adapted bodies: AddWeighted, from the cited function; the last two sums there have no counterpart here.
#include "ImageSpaceData1536ac0.h"

#include <cstdint>

// The radius sits in the last member above three bits of flags, and its mask covers four bits.
// NOTE: original quirk: the radius is read without the mask, so higher bits enter it and stay in the flags as well.
static constexpr std::uint32_t kSkyBlurShift = 3;
static constexpr std::uint32_t kSkyBlurMask = 0xFu << kSkyBlurShift;

// Blends one image space into this one.
void ImageSpaceData1536ac0::AddWeighted(const ImageSpaceData1536ac0* a_source, float a_weight)
{
    hdr.eyeAdaptSpeed = a_weight * a_source->hdr.eyeAdaptSpeed + hdr.eyeAdaptSpeed;
    hdr.bloomBlurRadius = a_weight * a_source->hdr.bloomBlurRadius + hdr.bloomBlurRadius;
    hdr.bloomThreshold = a_weight * a_source->hdr.bloomThreshold + hdr.bloomThreshold;
    hdr.bloomScale = a_weight * a_source->hdr.bloomScale + hdr.bloomScale;
    hdr.receiveBloomThreshold = a_weight * a_source->hdr.receiveBloomThreshold + hdr.receiveBloomThreshold;
    hdr.white = a_weight * a_source->hdr.white + hdr.white;
    hdr.sunlightScale = a_weight * a_source->hdr.sunlightScale + hdr.sunlightScale;
    hdr.skyScale = a_weight * a_source->hdr.skyScale + hdr.skyScale;
    hdr.eyeAdaptStrength = a_weight * a_source->hdr.eyeAdaptStrength + hdr.eyeAdaptStrength;
    cinematic.saturation = a_weight * a_source->cinematic.saturation + cinematic.saturation;
    cinematic.brightness = a_weight * a_source->cinematic.brightness + cinematic.brightness;
    cinematic.contrast = a_weight * a_source->cinematic.contrast + cinematic.contrast;
    tint.amount = a_weight * a_source->tint.amount + tint.amount;
    tint.color.red = a_weight * a_source->tint.color.red + tint.color.red;
    tint.color.green = a_weight * a_source->tint.color.green + tint.color.green;
    tint.color.blue = a_weight * a_source->tint.color.blue + tint.color.blue;
    depthOfField.strength = a_weight * a_source->depthOfField.strength + depthOfField.strength;
    depthOfField.distance = a_weight * a_source->depthOfField.distance + depthOfField.distance;
    depthOfField.range = a_weight * a_source->depthOfField.range + depthOfField.range;

    // The radius is blended like the other values; the flags of both are kept.
    const std::uint32_t target = static_cast<std::uint32_t>(depthOfField.skyBlurAndFlags);
    const std::uint32_t source = static_cast<std::uint32_t>(a_source->depthOfField.skyBlurAndFlags);
    const float radius = static_cast<float>(source >> kSkyBlurShift) * a_weight + static_cast<float>(target >> kSkyBlurShift);
    const std::uint32_t flags = (source | target) & ~kSkyBlurMask;
    // NOTE: original quirk: the result is stored as a number again, although its bits are a packed value.
    depthOfField.skyBlurAndFlags = static_cast<float>((static_cast<std::uint32_t>(radius) << kSkyBlurShift) | flags);
}
