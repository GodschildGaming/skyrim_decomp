// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations and sibling-build symbol names through the included headers).
// Code origin: from the pinned image listing; the stand-in classes and the member initialisers follow the open PR #3879 at d18db2149c (same contributor, MIT), unit MovementAgentPathFollowerVirtual_1229a60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names as labelled in the header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1227cd0 MovementAgentPathFollowerFlight::MovementAgentPathFollowerFlight
// CI hash: 0x1227cd0 ??0MovementAgentPathFollowerFlight@@QEAA@XZ
// Adapted bodies: the constructor, from the inline one in MovementAgentPathFollowerVirtual_1229a60.h of the open PR #3879 at d18db2149c (same contributor, MIT)
#include "MovementAgentPathFollowerFlight_1227cd0.h"

// Starts with every field clear.
MovementAgentPathFollowerFlight::MovementAgentPathFollowerFlight() :
    unk38(0),
    unk3C(0.0f),
    unk50(0.0f),
    unk54(0.0f),
    unk58(0),
    unk5C(0),
    unk90(0),
    unk98(nullptr)
{
}
