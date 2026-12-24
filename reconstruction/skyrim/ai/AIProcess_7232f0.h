// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the matched twin 0x721350 (reconstruction/skyrim/ai/AIProcess_720400.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess_7232f0, MiddleHighProcessData_7232f0: STANDIN GUESS(low); views of CommonLibSSE-NG's AIProcess and MiddleHighProcessData
// AIProcess::middleHigh, MiddleHighProcessData::weaponBone, MiddleHighProcessData::rightHand, MiddleHighProcessData::bothHands, MiddleHighProcessData::lastIdlePlayed, InventoryEntryData, NiNode, TESIdleForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess_7232f0::unk00, MiddleHighProcessData_7232f0::unk000, MiddleHighProcessData_7232f0::unk158, MiddleHighProcessData_7232f0::unk270, SetLastIdlePlayed: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class InventoryEntryData;
class NiNode;
class TESIdleForm;

// The merged AIProcess_720400.h only names MiddleHighProcessData and keeps the pointer to it private.
struct MiddleHighProcessData_7232f0
{
    std::uint8_t        unk000[0x150];   // 000
    NiNode*             weaponBone;      // 150
    std::uint8_t        unk158[0x108];   // 158
    InventoryEntryData* rightHand;       // 260
    InventoryEntryData* bothHands;       // 268
    std::uint8_t        unk270[0x10];    // 270
    TESIdleForm*        lastIdlePlayed;  // 280
};
static_assert(offsetof(MiddleHighProcessData_7232f0, lastIdlePlayed) == 0x280, "lastIdlePlayed offset");

class AIProcess_7232f0
{
public:
    void SetLastIdlePlayed(TESIdleForm* a_idle);  // compared: 0x7232f0

    std::uint8_t                  unk00[0x8];  // 00
    MiddleHighProcessData_7232f0* middleHigh;  // 08
};
static_assert(offsetof(AIProcess_7232f0, middleHigh) == 0x08, "middleHigh offset");
