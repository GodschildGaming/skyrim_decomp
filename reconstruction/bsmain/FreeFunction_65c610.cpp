// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: from the pinned image listing; the body follows the merged Main_65c560.cpp, whose header declares the types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x65c610 FreeFunction_65c610
// CI hash: 0x65c610 ?FreeFunction_65c610@@YAXXZ
// Adapted bodies: Main::Function65c560 from the merged Main_65c560.cpp (MIT), with another name, flag and global
#include "FreeFunction_65c610.h"

// Allocates the scene graph of the 3D menus and publishes it to its global pointer.
void FreeFunction_65c610()
{
    SceneGraph* sceneGraph = new SceneGraph("3DMenu", false, false);
    g_sceneGraph3230750 = sceneGraph;
}
