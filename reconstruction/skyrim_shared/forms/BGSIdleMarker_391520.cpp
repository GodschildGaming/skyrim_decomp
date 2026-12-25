// Source exposure: mixed (the executable's RTTI; community headers; the pinned image listing; a sibling source cited by the included BGSIdleCollection.h).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x3b2eb0 (reconstruction/skyrim_shared/actors/TESEyes_3b2eb0.cpp); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x391520 BGSIdleMarker::BGSIdleMarker
// CI hash: 0x391520 ??0BGSIdleMarker@@QEAA@XZ
// Adapted bodies: none
#include "BGSIdleMarker_391520.h"

// Builds the three bases and marks the form as an idle marker.
BGSIdleMarker::BGSIdleMarker()
{
    formType = kIdleMarkerType;
}
