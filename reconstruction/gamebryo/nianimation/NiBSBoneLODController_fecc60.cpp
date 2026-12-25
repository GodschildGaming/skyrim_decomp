// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; sibling symbol-file names; sibling source through NiTimeController_ef8230.h).
// Code origin: original reconstruction from the pinned image listing; the array layout follows the matched 0xfd2970 (reconstruction/gamebryo/nimain/BSNodeReferences_fd2970.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfecc60 NiBSBoneLODController::NiBSBoneLODController
// 0xfece30 NiBSBoneLODController::~NiBSBoneLODController
// 0xfed0c0 NiBSBoneLODController::`scalar deleting destructor'
// Adapted bodies: none
// CI hash: 0xfecc60 ??0NiBSBoneLODController@@QEAA@XZ
// CI hash: 0xfece30 ??1NiBSBoneLODController@@UEAA@XZ
// CI hash: 0xfed0c0 ??_GNiBSBoneLODController@@UEAAPEAXI@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiBSBoneLODController_fecc60.h"

// Starts without a chosen level and without node sets.
NiBSBoneLODController::NiBSBoneLODController() :
    boneLOD(-1),
    numNodeSets(0)
{
}

// Deletes the node sets; the array then frees its own block.
NiBSBoneLODController::~NiBSBoneLODController()
{
    ClearNodeSets();
}
