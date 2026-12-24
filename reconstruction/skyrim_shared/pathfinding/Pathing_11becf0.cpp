// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11becf0 Pathing::Function11becf0
// Adapted bodies: BSScrapArray::~BSScrapArray follows the solved unit bscore/BSTArray.h
#include "Pathing_11becf0.h"

// guess: smooths a triangle path with the ray cast that keeps to the triangles the request prefers.
bool Pathing::Function11becf0(const PathingRequest* a_request, void* a_arg2, void* a_arg5, void* a_arg6, void* a_arg8,
    void* a_arg9)
{
    PathRequestSettings settings;
    a_request->ReadSettings(settings);
    PathSmootherRayCastUsePreferredTris rayCast(settings);
    BSScrapArray<Element11bf0c0> array;
    TrianglePathWaterAndLedgeSplitter splitter(a_request);
    return Function11bf0c0(a_request, a_arg2, &rayCast, &splitter, a_arg5, a_arg6, &array, a_arg8, a_arg9);
}
