// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; community declarations through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMesh_4c1710: STANDIN EXE_RTTI; the merged NavMesh units do not derive from the form class whose virtual function is overridden here
// NavMesh_4c1710::BelongsInGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMesh_4c1710::Function4b9050: GUESS(low); the merged declaration returns a PathingCell, used here as the form it is
// NavMeshGroupType, kCellChildren, kCellPersistentChildren, kCellTemporaryChildren: GUESS(medium); the group kinds of the plugin file format that follow those in the included header
#pragma once

#include "skyrim_shared/world/TESObjectCELL_2b9370.h"

enum NavMeshGroupType : std::uint32_t
{
    kCellChildren = 6,
    kCellPersistentChildren = 8,
    kCellTemporaryChildren = 9
};

class NavMesh_4c1710 : public TESForm
{
public:
    bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) override;  // 30, compared: 0x4c1710

    // The cell this mesh belongs to.
    TESForm* Function4b9050();  // callee at 0x4b9050
};
