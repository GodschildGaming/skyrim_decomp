// Source exposure: mixed (CrashLogger PDB names through the merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base and the member types come from the merged header of 0x49fec0
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the destructor has the steps of the merged one at 0x49fec0, the other form of the same destructor
// 0x49ee70 TESCustomPackageData_49ee70::~TESCustomPackageData_49ee70
// CI hash: 0x49ee70 ??1TESCustomPackageData_49ee70@@UEAA@XZ
#include "TESCustomPackageData_49ee70.h"

// Frees the procedure tree unless it belongs to a template package.
TESCustomPackageData_49ee70::~TESCustomPackageData_49ee70()
{
    if (templateParent == nullptr && procedureTree != nullptr) {
        delete procedureTree;
    }
}
