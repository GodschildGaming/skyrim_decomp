// Source exposure: mixed (FNV sibling; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the smart pointer comes from reconstruction/gamebryo/nimain/NiPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4350b0 BSFaceGenModel::Function4350b0
// CI hash: 0x4350b0 ?Function4350b0@BSFaceGenModel@@QEAA_NAEAV?$NiPointer@VNiRefObject@@@@@Z
// Adapted bodies: none written here; the pointer assignment is NiPointer::operator= of the included smart pointer header.
#include "BSFaceGenModel_4350b0.h"

// Tries once to take the model's lock, then empties the given pointer. If it got the lock and there is a directly
// held model, puts that model's object into the pointer. Returns whether the pointer is not null.
bool BSFaceGenModel::Function4350b0(NiPointer<NiRefObject>& a_object)
{
    TryLockGuard4350b0 guard(&useLock);
    a_object = nullptr;
    if (guard.locked && modelMeshData && modelMeshData->model) {
        a_object = modelMeshData->model->object130;
    }
    return a_object;
}
