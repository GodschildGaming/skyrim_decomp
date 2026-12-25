// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the pinned image listing and community declarations only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph, sub_1409F1790: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbBehaviorGraphData, data, attributeDefaults, variableInfos, stringData, hkbVariableInfo, hkbBehaviorGraphStringData, variableNames: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbGenerator, hkArray, hkRefPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// role, type, unknown00, unknown05, unknown30, unknown48, unknown90, HavokText, HavokText::address, HavokText::GetText, kFlagBit: GUESS(low)
#pragma once

#include <cstdint>
#include "hkArray.h"
#include "hkbGenerator.h"
#include "hkRefPtr.h"

// A Havok string: the lowest bit of the stored pointer is a flag, not part of the address.
struct HavokText
{
    static constexpr std::uintptr_t kFlagBit = 1;

    // Returns the text without the flag bit.
    const char* GetText() const { return reinterpret_cast<const char*>(address & ~kFlagBit); }

    std::uintptr_t address;  // 00
};

struct hkbVariableInfo
{
    std::uint8_t role[4];    // 00
    std::int8_t  type;       // 04
    std::uint8_t unknown05;  // 05
};
static_assert(sizeof(hkbVariableInfo) == 6, "hkbVariableInfo size");

// Partial view: the names of the graph's variables.
class hkbBehaviorGraphStringData
{
public:
    std::uint8_t       unknown00[0x30];  // 00
    hkArray<HavokText> variableNames;    // 30
};

struct hkbBehaviorGraphData
{
    std::uint8_t unknown00[0x10];      // 00
    hkArray<float> attributeDefaults;  // 10
    hkArray<hkbVariableInfo> variableInfos;           // 20
    std::uint8_t unknown30[0x48];                    // 30
    hkRefPtr<hkbBehaviorGraphStringData> stringData;  // 78
};
static_assert(sizeof(hkbBehaviorGraphData) == 0x80, "hkbBehaviorGraphData layout");

class hkbBehaviorGraph : public hkbGenerator
{
public:
    std::int32_t sub_1409F1790() const;

    std::uint8_t unknown48[0x40];        // 48
    hkRefPtr<hkbBehaviorGraphData> data; // 88
    std::uint8_t unknown90[0xA0];        // 90
};
static_assert(sizeof(hkbBehaviorGraph) == 0x130, "hkbBehaviorGraph size");
