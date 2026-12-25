// Near miss: 99.18% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x966320 MistMenu::InitLoadScreen3D
// Adapted bodies: none
#include "include/966320/MistMenu_966320.h"

// Places the scene camera at its configured start, then loads the camera path model and, when it
// has a camera node, moves the camera onto that node.
void MistMenu::InitLoadScreen3D(const char* path)
{
    g_uiSceneManager3230a00->SetCameraPosition(NiPoint3{ g_mistCameraXSetting20bb5d8.settingValue.f, g_mistCameraYSetting20bb5f0.settingValue.f, g_mistCameraZSetting20bb608.settingValue.f });
    g_uiSceneManager3230a00->Function98b120(NiPoint3{ g_mistTargetXSetting20bb620.settingValue.f, g_mistTargetYSetting20bb638.settingValue.f, g_mistTargetZSetting20bb650.settingValue.f });
    g_uiSceneManager3230a00->SetCameraFOV(g_mistFovSetting20bb668.settingValue.f);
    cameraFOV = g_mistFovSetting20bb668.settingValue.f;
    if (NiCamera* camera = g_uiSceneManager3230a00->camera) {
        cameraRotate = camera->world.rotate;
    }
    unk138 = false;

    if (!path || !*path) {
        return;
    }
    BSModelDB::Demand(path, cameraPath, ModelArgs());
    if (!cameraPath) {
        return;
    }

    for (NiTimeController* controller = cameraPath->controllers; controller && !cameraPathController; controller = controller->next) {
        cameraPathController = controller->AsNiControllerManager();
    }
    if (NiControllerManager* manager = cameraPathController) {
        NiControllerSequence* sequence = nullptr;
        {
            const BSFixedString name(g_cameraSequenceName3258458);
            manager->stringMap.Find(name, sequence);
        }
        cameraPathSequence = sequence;
        if (cameraPathSequence) {
            cameraPathSequence->Activate(0, false, 1.0f, 0.0f, nullptr, false);
        }
    }

    NiAVObject* object = cameraPath->GetObjectByName(g_cameraNodeName3258460);
    cameraPathNode = object ? object->AsNode() : nullptr;
    unk138 = true;
    if (cameraPathNode) {
        NiUpdateData data{ 0.001f, 1 };
        cameraPath->Update(data);
        const NiTransform& world = cameraPathNode->world;
        const NiMatrix3 rotation = world.rotate;
        g_uiSceneManager3230a00->SetCameraPosition(NiPoint3{
            g_mistCameraXSetting20bb5d8.settingValue.f - world.translate.x,
            g_mistCameraYSetting20bb5f0.settingValue.f - world.translate.y,
            g_mistCameraZSetting20bb608.settingValue.f + world.translate.z
        });
        g_uiSceneManager3230a00->SetCameraRotate(rotation * cameraRotate);
        unk139 = true;
    }
}
