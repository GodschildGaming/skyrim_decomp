// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; sibling source through gamebryo/nimain/NiPointer.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfe01e0 BSAttachTechniques::AttachTechniqueInput::Clear
// Adapted bodies: none
// CI hash: 0xfe01e0 ?Clear@AttachTechniqueInput@BSAttachTechniques@@UEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "AttachTechniqueInput_fe01e0.h"

// Lets go of both nodes and forgets the attach point.
void BSAttachTechniques::AttachTechniqueInput::Clear()
{
    current3DRoot = nullptr;
    attachedArt = nullptr;
    attachPoint = 0;
}
