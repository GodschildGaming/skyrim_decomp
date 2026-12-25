// Source exposure: mixed (CrashLogger PDB names and layout; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the merged 0x325f50 (reconstruction/skyrim_shared/audio/BGSMusicSingleTrack_325f50.h), whose array it follows; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2629c0 BGSLensFlare::BGSLensFlare
// CI hash: 0x2629c0 ??0BGSLensFlare@@QEAA@XZ
// Adapted bodies: the array constructor in the header, from the merged unit for 0x325f50 (reconstruction/skyrim_shared/audio/BGSMusicSingleTrack_325f50.h)
#include "BGSLensFlare_2629c0.h"

// Makes room for 20 sprites, sets the form type and starts with a radius scale of 1 and no color influence.
BGSLensFlare::BGSLensFlare()
{
    formType = 0x87;
    colorInfluence = 0.0f;
    fadeDistRadiusScale = 1.0f;
}
