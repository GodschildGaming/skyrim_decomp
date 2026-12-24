// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace_30dec0, SetDefaultWaterHeight, a_height: GUESS(low) STANDIN; the class and its members come from the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESWorldSpace_30de80.h"

// The merged TESWorldSpace lacks this setter.
class TESWorldSpace_30dec0 : public TESWorldSpace
{
public:
    void SetDefaultWaterHeight(float a_height);
};
