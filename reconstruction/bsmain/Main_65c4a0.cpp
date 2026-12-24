// Source exposure: mixed (community headers; CrashLogger PDB names; sibling source through the merged twin; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x65c480.
// Sibling source: fo4-private@1b765c70 src/Game/Misc/Main.cpp:137 (Main::WorldRootCamera; through the merged twin, the sibling file was not opened)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x65c4a0 Main::Function65c4a0
// CI hash: 0x65c4a0 ?Function65c4a0@Main@@SAPEAXXZ
// Adapted bodies: the compared body, from its twin 0x65c480 (bsmain/Main)
#include "Main_65c4a0.h"

// Returns the camera of the scene graph, without a check that the scene graph exists.
void* Main::Function65c4a0()
{
    return g_sceneGraph->camera;
}
