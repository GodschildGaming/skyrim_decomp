// Source exposure: mixed (binary-analysis of the pinned image, community-headers, sibling sources).
// Code origin: follows the merged Stars_41ab10 unit, which holds the deleting form of this destructor and declares the class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x41a400 Stars::~Stars
// CI hash: 0x41a400 ??1Stars@@UEAA@XZ
// Adapted bodies: Stars::~Stars from the merged Stars_41ab10.cpp (MIT)
#include "Stars_41a400.h"

// Drops the star geometry and the shared star texture before the members and the base are destroyed.
Stars::~Stars()
{
    stars = nullptr;
    g_starTexture = nullptr;
}
