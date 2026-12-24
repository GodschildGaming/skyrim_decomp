// Source exposure: mixed (community declarations and the FNV sibling through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x30de70 TESWorldSpace_30de70::SetDefaultLandHeight
// CI hash: 0x30de70 ?SetDefaultLandHeight@TESWorldSpace_30de70@@QEAAXM@Z
// Adapted bodies: none
#include "TESWorldSpace_30de70.h"

// Stores this world's own default land height.
void TESWorldSpace_30de70::SetDefaultLandHeight(float a_height)
{
    defaultLandHeight = a_height;
}
