// Source exposure: mixed (the pinned image listing; CrashLogger PDB names in the included header).
// Code origin: the body follows the accepted inline DrawTextFilter::InitByDefaultValues in thirdparty/scaleform/GFxDrawTextImpl_1181040.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x1182e40 TextParams1182e40::SetDefaults
// CI hash: 0x1182e40 ?SetDefaults@TextParams1182e40@@QEAAXXZ
// Adapted bodies: none
#include "TextParams1182e40.h"

// Takes the defaults of a new filter state and converts them: sixteenths to pixels and percent, tenths to degrees,
// twips to pixels.
void TextParams1182e40::SetDefaults()
{
    const TextFilterState1182e40 defaults;
    blurX = static_cast<float>(defaults.blurX) / 16.0f;
    blurY = static_cast<float>(defaults.blurY) / 16.0f;
    blurStrength = static_cast<float>(defaults.blurStrength) * 100.0f / 16.0f;
    flags = defaults.shadowFlags;
    color = defaults.shadowColor | (static_cast<std::uint32_t>(defaults.shadowAlpha) << 24);
    angle = static_cast<float>(defaults.shadowAngle) / 10.0f;
    distance = static_cast<float>(defaults.shadowDistance) / 20.0f;
}
