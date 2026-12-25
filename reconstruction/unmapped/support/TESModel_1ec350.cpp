// Source exposure: mixed (CrashLogger PDB names through the merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base and the member types come from the merged header of 0x1ea9e0
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the destructor has the steps of the merged one at 0x1ea9e0, the other form of the same destructor
// 0x1ec350 TESModel_1ec350::~TESModel_1ec350
// CI hash: 0x1ec350 ??_GTESModel_1ec350@@UEAAPEAXI@Z
#include "TESModel_1ec350.h"

// Frees the texture entries, the addon list and the path.
TESModel_1ec350::~TESModel_1ec350()
{
    TESModelAllocTagGuard tagGuard(0x65);
    delete[] textures;
    textures = nullptr;
    numTextures = 0;

    delete[] addons;
    addons = nullptr;
    unk22 = false;
}
