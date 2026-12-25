// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from sibling sources).
// Code origin: original reconstruction from the pinned image listing; the initial values follow the matched 0xf5ccf0 (reconstruction/gamebryo/nianimation/NiBlendInterpolator_f5ccf0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xf5cba0 NiBlendInterpolator::NiBlendInterpolator
// CI hash: 0xf5cba0 ??0NiBlendInterpolator@@QEAA@_NME@Z
#include "NiBlendInterpolator_f5cba0.h"

#include <cfloat>

// Starts with nothing to blend and allocates the item array when a size is given.
NiBlendInterpolator::NiBlendInterpolator(bool a_managerControlled, float a_weightThreshold, std::uint8_t a_arraySize) :
    flags(0),
    arraySize(a_arraySize),
    interpCount(0),
    singleIdx(0xFF),
    highPriority(-128),
    nextHighPriority(-128),
    interpArray(nullptr),
    singleInterp(nullptr),
    weightThreshold(a_weightThreshold),
    singleTime(-FLT_MAX),
    highWeightSum(-FLT_MAX),
    nextHighWeightSum(-FLT_MAX),
    highEaseSpinner(-FLT_MAX)
{
    SetManagerControlled(a_managerControlled);
    if (a_arraySize != 0) {
        interpArray = new InterpArrayItem[a_arraySize];
    }
}
