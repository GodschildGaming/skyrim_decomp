// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; the pinned image listing; sibling source).
// Code origin: original reconstruction from the pinned image listing; NumberNode7b94a0::RemoveAll follows the merged twin named under Adapted bodies.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// SPDX-License-Identifier: CC0-1.0
// 0x7b94a0 EscortActorPackageData::~EscortActorPackageData
// CI hash: 0x7b94a0 ??1EscortActorPackageData@@UEAA@XZ
// 0x7b9a00 EscortActorPackageData::`scalar deleting destructor'
// CI hash: 0x7b9a00 ??_GEscortActorPackageData@@UEAAPEAXI@Z
// Adapted bodies: NumberNode7b94a0::RemoveAll, in EscortActorPackageData_7b94a0.h, from AlarmNode::RemoveAll of the merged twin 0x7b8740 (reconstruction/unmapped/support/AlarmPackage_7b8740.h).
#include "EscortActorPackageData_7b94a0.h"

// Empties the list of numbers before the list head and the base are destroyed.
EscortActorPackageData::~EscortActorPackageData()
{
    numbers.RemoveAll(nullptr, nullptr);
}
