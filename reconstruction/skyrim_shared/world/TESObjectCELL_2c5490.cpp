// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; sibling source momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp; the shared AutoMemContext header; project units named in the header).
// Code origin: adapted in part; the body follows the shape of the sibling function cited below; the navmesh step, the thread-local flags and every name are reconstructed from the pinned image listing.
// Adapted bodies: TESObjectCELL::LoadTempDataImpl, body shape adapted from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:18066 (CC0-1.0): the same header checks, the record loop over cell child types and the temporary group skip; no name was taken from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:18066 (cell temporary data load, first line of the function, body ends at line 18151; body shape adapted, no name taken; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c5490 TESObjectCELL::LoadTempDataImpl
#include "TESObjectCELL_2c5490.h"

// Reads the cell's temporary child group from the file. Child records with no form yet are
// constructed; navmeshes that already exist are added to the cell's navmesh array.
bool TESObjectCELL::LoadTempDataImpl(TESFile* modFile)
{
    AutoMemContext memContext(0x6A);
    if (!modFile) {
        return false;
    }
    if (!modFile->IsRecordFileLoaded()) {
        return true;
    }

    FORM* header = modFile->GetCurrentForm();
    if (header->form == g_cellRecordType20787c0) {
        if (modFile->GetCurrentFormID() != formID) {
            return false;
        }
        modFile->SeekNextForm(true, false);
        header = modFile->GetCurrentForm();
        if (!Function2c4c60(header)) {
            return true;
        }
        if (header->form != g_groupRecordType2078250 || header->formID != kCellChildrenGroup) {
            return false;
        }
        modFile->SeekNextForm(true, false);
        header = modFile->GetCurrentForm();
        if (header->form != g_groupRecordType2078250) {
            return false;
        }
        if (header->formID == kCellPersistentChildrenGroup) {
            modFile->NextGroup();
            header = modFile->GetCurrentForm();
            if (!Function2c4c60(header)) {
                return true;
            }
        }
    }
    if (header->form != g_groupRecordType2078250) {
        return false;
    }
    if (header->formID != kCellTemporaryChildrenGroup) {
        return false;
    }

    if (modFile->SeekNextForm(true, false)) {
        header = modFile->GetCurrentForm();
    } else {
        header = nullptr;
    }
    g_loadingCell21a3670 = this;
    g_suppressCellCreation_tls_0x5d8 = true;
    if (header && header->form == g_groupRecordType2078250 && header->formID == kCellTemporaryChildrenGroup) {
        if (modFile->SeekNextForm(true, false)) {
            header = modFile->GetCurrentForm();
        } else {
            header = nullptr;
        }
    }
    g_processLists219e570->SetHavokUpdateLock(true);
    g_loadingCellData_tls_0x5e9 = true;
    const bool flagWasClear = !(gFlags_tls_0x670 & 1u);
    gFlags_tls_0x670 |= 1u;
    cellState = kCellStateLoadingData;

    bool loaded = true;
    while (header && IsCellChildFormType(ConvertFormType(header->form))) {
        const FormID id = modFile->GetCurrentFormID();
        if (FormBelongsToFile(id, modFile)) {
            TESForm* form = TESForm::LookupByID(id);
            bool referenced = false;
            if (!IsBitSet(gBGSSaveLoadGame->flags, BGSSaveLoadGame::kLoadingBit)) {
                referenced = gBGSSaveLoadGame->HasReferenceFormID(id);
            }
            if (!form) {
                if (!referenced && !TESDataHandler::GetSingleton()->ConstructObject(modFile, false, form, false)) {
                    loaded = false;
                }
            } else if (form->formType == FormType::NavMesh && !form->IsDeleted()) {
                if (!navMeshes) {
                    ReplaceNavMeshArray(new NavMeshArray);
                }
                NavMeshArray* meshes = navMeshes;
                if (!meshes->GetNavMesh(form->formID).get()) {
                    BSTSmartPointer<NavMesh> mesh(static_cast<NavMesh*>(form));
                    meshes->AddNavMesh(mesh, false);
                }
            }
        }

        if (modFile->SeekNextForm(true, false)) {
            header = modFile->GetCurrentForm();
        } else {
            header = nullptr;
        }
        if (header && header->form == g_groupRecordType2078250 && header->formID == kCellTemporaryChildrenGroup && header->flags == formID) {
            if (modFile->SeekNextForm(true, false)) {
                header = modFile->GetCurrentForm();
            } else {
                header = nullptr;
            }
        }
    }

    g_loadingCellData_tls_0x5e9 = false;
    gBGSSaveLoadGame->SetFlagBit(flagWasClear);
    g_processLists219e570->SetHavokUpdateLock(false);
    g_loadingCell21a3670 = nullptr;
    g_suppressCellCreation_tls_0x5d8 = false;
    return loaded;
}
