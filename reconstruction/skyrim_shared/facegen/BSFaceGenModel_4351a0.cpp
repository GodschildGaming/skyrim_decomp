// Source exposure: mixed (FNV sibling; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class is declared in reconstruction/skyrim_shared/facegen/BSFaceGenModel_4350b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4351a0 BSFaceGenModel::Function4351a0
// CI hash: 0x4351a0 ?Function4351a0@BSFaceGenModel@@QEAA_NAEAV?$NiPointer@VNiRefObject@@@@@Z
// Adapted bodies: none written here; the pointer assignment is NiPointer::operator= of the included smart pointer header.
#include "BSFaceGenModel_4351a0.h"

// Tries once to take the model's lock, then empties the given pointer. If it got the lock and there is mesh data,
// puts the object of its ready resource entry into the pointer (nothing if the entry is not ready or
// has no data). Returns whether the pointer is not null.
bool BSFaceGenModel::Function4351a0(NiPointer<NiRefObject>& a_object)
{
    TryLockGuard4350b0 guard(&useLock);
    a_object = nullptr;
    if (guard.locked && modelMeshData) {
        a_object = modelMeshData->GetEntryObject();
    }
    return a_object;
}
