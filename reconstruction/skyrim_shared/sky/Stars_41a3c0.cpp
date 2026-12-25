// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged unit skyrim_shared/sky/Atmosphere_40b4f0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x41a3c0 Stars::Stars
// CI hash: 0x41a3c0 ??0Stars@@QEAA@XZ
// Adapted bodies: none
#include "Stars_41a3c0.h"

// Starts without a node and fully faded out.
Stars::Stars()
{
    stars = nullptr;
    alpha = 0.0f;
}
