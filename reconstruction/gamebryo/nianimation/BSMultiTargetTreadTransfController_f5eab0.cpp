// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names through the merged headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf5eab0 BSMultiTargetTreadTransfController::~BSMultiTargetTreadTransfController
// 0xf5f6f0 BSMultiTargetTreadTransfController::dtor_deleting
// CI hash: 0xf5eab0 ??1BSMultiTargetTreadTransfController@@UEAA@XZ
// CI hash: 0xf5f6f0 ??_GBSMultiTargetTreadTransfController@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSMultiTargetTreadTransfController_f5eab0.h"

// Frees the array of targets, then each extra target and the array that lists them.
BSMultiTargetTreadTransfController::~BSMultiTargetTreadTransfController()
{
    delete[] targets;
    for (std::uint16_t i = 0; i < extraCount; ++i) {
        delete extraTargets[i];
    }
    Functioneaca30(extraTargets);
}
