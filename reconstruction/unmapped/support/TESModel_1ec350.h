// Source exposure: mixed (CrashLogger PDB names through the merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base and the member types come from the merged header of 0x1ea9e0
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the destructor has the steps of the merged one at 0x1ea9e0, the other form of the same destructor
// TESModel_1ec350: CRASHLOGGER_PDB(59818@2026.10.24); the address suffix is ours
// model, textures, addons, numTextures, unk22: GUESS(low); named after the merged header
#pragma once

#include "../../unmapped/support/TESModel_1ea9e0.h"

// The merged TESModel is this class; its destructor is defined and compared in the unit of 0x1ea9e0,
// so this unit declares the same members on a class of its own.
class TESModel_1ec350 : public TESModelBaseComponent
{
public:
    ~TESModel_1ec350() override;  // compared: 0x1ec350 (deleting form)

    BSFixedString         model;        // 08
    TESModelTextureEntry* textures;     // 10
    TESModelAddonEntry*   addons;       // 18
    std::uint16_t         numTextures;  // 20
    bool                  unk22;        // 22
};
static_assert(sizeof(TESModel_1ec350) == 0x28, "TESModel size");
