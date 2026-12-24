// Source exposure: mixed (community headers; CrashLogger PDB names; sibling source through the merged twin; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x65c480.
// Sibling source: fo4-private@1b765c70 src/Game/Misc/Main.cpp:137 (Main::WorldRootCamera; through the merged twin, the sibling file was not opened)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Main: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SceneGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// Main::Function65c4a0, g_sceneGraph, SceneGraph::unk00, SceneGraph::camera: GUESS(low); the member at 0x128 is named after the merged Main::WorldRootCamera, which reads the same place
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiPointer.h"

// The merged SceneGraph of Main_65c560.h leaves the member at 0x128 unnamed.
class SceneGraph
{
public:
    std::uint8_t unk00[0x128];  // 000
    void*        camera;        // 128
};
static_assert(offsetof(SceneGraph, camera) == 0x128, "camera offset");

extern NiPointer<SceneGraph> g_sceneGraph;  // the scene graph at 0x3230748, which the merged Main::Function65c560 creates

class Main
{
public:
    static void* Function65c4a0();
};
