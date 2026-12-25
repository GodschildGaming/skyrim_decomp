// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; community declarations through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c1710 NavMesh_4c1710::BelongsInGroup
// CI hash: 0x4c1710 ?BelongsInGroup@NavMesh_4c1710@@UEAA_NPEAUFORM@@_N1@Z
// Adapted bodies: none
#include "NavMesh_4c1710.h"

// Whether this mesh's record belongs in the group a_form heads: a group of its own cell's children, but not the
// persistent ones, or, when parent groups count, any group that holds the cell.
bool NavMesh_4c1710::BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly)
{
    bool result = false;
    if (a_form && a_form->form == g_tes4RecordType) {
        TESForm* cell = Function4b9050();
        switch (a_form->formID) {
        case kCellChildren:
            if (!a_allowParentGroups) {
                break;
            }
            // fall through: the label is the cell's form id here too
        case kCellPersistentChildren:
        case kCellTemporaryChildren:
            if (cell->FormIDMatchesWithoutIndex(a_form->flags)) {
                result = a_form->formID != kCellPersistentChildren;
            }
            break;
        default:
            if (a_allowParentGroups) {
                result = cell->BelongsInGroup(a_form, a_allowParentGroups, a_currentOnly);
            }
            break;
        }
    }
    return result;
}
