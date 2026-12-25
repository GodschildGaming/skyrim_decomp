// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; FO4 PDB names and sibling source through AutoMemContext.h).
// Code origin: original declarations from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSShaderAccumulator_153a640, RenderFirstPersonViewPasses, NiCamera: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// SceneCameraOwner_153a640: STANDIN GUESS(low)
// RenderFirstPersonPasses, camera, unk000, g_firstPersonAccumulator_3436230, g_sceneCameraOwner_34362e8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiCamera;

// Only the member called here is declared.
class BSShaderAccumulator_153a640
{
public:
    bool RenderFirstPersonViewPasses(NiCamera* a_camera);  // callee at 0x1520a10, declared only
};

// guess: the object that owns the camera of the scene; its class is not identified.
struct SceneCameraOwner_153a640
{
    std::uint8_t unk000[0x128];  // 000
    NiCamera* camera;            // 128
};
static_assert(offsetof(SceneCameraOwner_153a640, camera) == 0x128, "camera offset");

extern BSShaderAccumulator_153a640* g_firstPersonAccumulator_3436230;  // the pointer at 0x3436230
extern SceneCameraOwner_153a640* g_sceneCameraOwner_34362e8;           // the pointer at 0x34362e8

// guess: draws the first-person view.
void RenderFirstPersonPasses();  // compared: 0x153a640
