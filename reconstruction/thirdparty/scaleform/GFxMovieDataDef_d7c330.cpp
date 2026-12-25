// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: adapted from the merged reconstruction/thirdparty/scaleform/GFxMovieDataDef_d7d130, the deleting twin of this destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd7c330 GFxMovieDataDef::~GFxMovieDataDef
// CI hash: 0xd7c330 ??1GFxMovieDataDef@@UEAA@XZ
// Adapted bodies: GFxMovieDataDef::~GFxMovieDataDef repeats the body in the merged reconstruction/thirdparty/scaleform/GFxMovieDataDef_d7d130.cpp.
#include "GFxMovieDataDef_d7c330.h"

// Marks the load data when its load status is at most 1, then lets go of the load data, the key and the bases.
GFxMovieDataDef::~GFxMovieDataDef()
{
    loadTaskData->OnMovieDataDefRelease();
}
