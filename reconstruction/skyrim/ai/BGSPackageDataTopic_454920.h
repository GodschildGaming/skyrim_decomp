// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; the named base is the one of the matched 0x44ede0 (reconstruction/skyrim/ai/BGSNamedPackageData_44ede0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataTopic: EXE_RTTI
// BGSPackageDataTopic::~BGSPackageDataTopic: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageTopicData, unk00, topicData: GUESS(low)
#pragma once

#include "skyrim/ai/BGSNamedPackageData_44ede0.h"

// The topic value; only its size and its destructor are known.
struct PackageTopicData
{
    ~PackageTopicData();  // out of line, at 0x3ae560

    std::uint64_t unk00[2];  // 00
};

class BGSPackageDataTopic : public BGSNamedPackageData<IPackageData>
{
public:
    BGSPackageDataTopic();

    PackageTopicData topicData;  // 10
};
static_assert(offsetof(BGSPackageDataTopic, topicData) == 0x10, "BGSPackageDataTopic::topicData offset");
static_assert(sizeof(BGSPackageDataTopic) == 0x20, "the size the deleting destructor frees");
