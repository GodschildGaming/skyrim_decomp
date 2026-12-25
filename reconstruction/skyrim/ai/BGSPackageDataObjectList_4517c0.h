// Source exposure: mixed (community declarations; the run-time type information of the image; CrashLogger PDB names; permitted sibling game code; sibling source f3_decomp; the pinned image listing).
// Code origin: written from the pinned image listing; the name and flag part is the one in BGSPackageDataTopic_454550.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAIWorldLocationHandle, IPackageDataAIWorldLocationHandle, IAITarget, BGSPackageDataObjectList: STANDIN EXE_RTTI; class names and base offsets from the image
// BGSPackageDataObjectList::LoadPackage, a_mod: CRASHLOGGER_PDB(59818@2026.10.24); the names file has IPackageData::LoadPackage and the image holds it in slot 2 of the table at offset 8
// unk18, items, radius, storedRadius: GUESS(low)
// IPackageData, BGSNamedPackageData, TESFile, SwapStored: from BGSPackageDataTopic_454550.h and TESFile_3ca480.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSPackageDataTopic_454550.h"

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();  // 00
};

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

class IAITarget : public IPackageDataAIWorldLocationHandle
{
};
static_assert(sizeof(IAITarget) == 0x10, "IAITarget size");

class BGSPackageDataObjectList : public BGSNamedPackageData<IAITarget>
{
public:
    void LoadPackage(TESFile* a_mod) override;  // compared: 0x4517c0

    std::uint64_t unk18;        // 18
    std::uint8_t  items[0x18];  // 20
    float         radius;       // 38
};
static_assert(offsetof(BGSPackageDataObjectList, nameAndFlags) == 0x10, "nameAndFlags offset");
static_assert(offsetof(BGSPackageDataObjectList, radius) == 0x38, "radius offset");
