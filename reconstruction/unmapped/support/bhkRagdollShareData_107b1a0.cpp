// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x107b1a0 bhkRagdollShareData::~bhkRagdollShareData
// 0x106bf10 bhkRagdollShareData::~bhkRagdollShareData
// CI hash: 0x107b1a0 ??_GbhkRagdollShareData@@UEAAPEAXI@Z
// CI hash: 0x106bf10 ??1bhkRagdollShareData@@UEAA@XZ
// Adapted bodies: none
#include "bhkRagdollShareData_107b1a0.h"

// Releases owned Havok ragdoll resources and nested sub-objects under the Havok memory tag.
bhkRagdollShareData::~bhkRagdollShareData()
{
    RagdollTlsGuard guard(0x36u);

    if (hkObj10 != nullptr) {
        hkObj10->RemoveRef();
    }
    if (virtObj18 != nullptr) {
        delete virtObj18;
    }
    if (hkObj20 != nullptr) {
        hkObj20->RemoveRef();
    }
    if (hkObj28 != nullptr) {
        hkObj28->RemoveRef();
    }
    if (sub38 != nullptr) {
        delete sub38;
    }
}
