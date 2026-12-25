// Source exposure: mixed (CrashLogger PDB names through the merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base and the member types come from the merged header of 0x49fec0
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the destructor has the steps of the merged one at 0x49fec0, the other form of the same destructor
// TESCustomPackageData_49ee70: CRASHLOGGER_PDB(59818@2026.10.24); the address suffix is ours
// data, procedureTree, nameMap, templateParent, unk38: GUESS(low); named after the merged header
#pragma once

#include "TESCustomPackageData_49fec0.h"

// The merged TESCustomPackageData is this class; its destructor is defined and compared in the unit of 0x49fec0,
// so this unit declares the same members on a class of its own.
class TESCustomPackageData_49ee70 : public TESPackageData
{
public:
    ~TESCustomPackageData_49ee70() override;  // compared: 0x49ee70

    PackageDataPart                            data;            // 08
    IProcedureTreeItem*                        procedureTree;   // 20
    PackageSmartPointer<BGSPackageDataNameMap> nameMap;         // 28
    TESPackage*                                templateParent;  // 30
    std::uint64_t                              unk38;           // 38
};
static_assert(sizeof(TESCustomPackageData_49ee70) == 0x40, "TESCustomPackageData size");
