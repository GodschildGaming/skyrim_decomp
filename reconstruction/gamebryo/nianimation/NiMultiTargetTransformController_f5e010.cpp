// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; community headers and the other public sibling decompilations through the included header; CrashLogger names, Fallout 4 PDB names and 2013 linker map names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1ca00.cpp:1
// 0xf5e010 NiMultiTargetTransformController::ClearInterpolators
// CI hash: 0xf5e010 ?ClearInterpolators@NiMultiTargetTransformController@@QEAAXXZ
// Adapted bodies: ClearInterpolators and the array allocation (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
#include "NiMultiTargetTransformController_f5e010.h"

// Replaces the blend interpolators with fresh ones and forgets the targets; the number of both stays.
void NiMultiTargetTransformController::ClearInterpolators()
{
    if (!numInterps || !blendInterps) {
        return;
    }

    delete[] blendInterps;
    blendInterps = new NiBlendTransformInterpolator[numInterps];

    // The controller holds a reference to each element, so that no other owner deletes one out of the array.
    for (std::uint16_t i = 0; i < numInterps; ++i) {
        blendInterps[i].IncRefCount();
    }
    std::memset(targets, 0, numInterps * sizeof(*targets));
}
