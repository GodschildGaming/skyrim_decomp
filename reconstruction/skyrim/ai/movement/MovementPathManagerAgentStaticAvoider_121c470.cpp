// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included headers; sibling-build symbol names and the creator template from the sibling declarations through the included headers).
// Code origin: from the pinned image listing; the stand-in classes and the member initialisers follow the open PR #3879 at d18db2149c (same contributor, MIT), unit MovementPathManagerAgentStaticAvoider_121c260.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names as labelled in the header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x121c470 MovementPathManagerAgentStaticAvoider::MovementPathManagerAgentStaticAvoider
// CI hash: 0x121c470 ??0MovementPathManagerAgentStaticAvoider@@QEAA@XZ
// 0x122f370 MovementPathManagerAgentAvoidBox::MovementPathManagerAgentAvoidBox
// CI hash: 0x122f370 ??0MovementPathManagerAgentAvoidBox@@QEAA@XZ
// Adapted bodies: both constructors, from the inline ones in MovementPathManagerAgentStaticAvoider_121c260.h of the open PR #3879 at d18db2149c (same contributor, MIT)
#include "MovementPathManagerAgentStaticAvoider_121c470.h"

// Starts with every field clear and an empty small array.
MovementPathManagerAgentStaticAvoider::MovementPathManagerAgentStaticAvoider() :
    unk30(0),
    unk38(nullptr),
    unkA8(nullptr),
    unkB0(0),
    unkB4(0),
    unkB8(0)
{
}

// Clears its own fields, except unkA8, which it leaves unset.
MovementPathManagerAgentAvoidBox::MovementPathManagerAgentAvoidBox() :
    unk20(0),
    unk28(nullptr),
    unk30(0),
    unk34(0.0f),
    unk98(nullptr),
    unkA0(nullptr)
{
}
