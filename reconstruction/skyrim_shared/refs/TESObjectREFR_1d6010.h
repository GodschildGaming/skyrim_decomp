// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSDestructibleObjectForm_1d6010::data, DestructibleObjectData_1d6010::health, DestructibleObjectData_1d6010::numStages, DestructibleObjectData_1d6010::flags, DestructibleObjectData_1d6010::stages, DestructibleObjectStage_1d6010::modelDamageStage, DestructibleObjectStage_1d6010::healthPercentage, DestructibleObjectStage_1d6010::flags, DestructibleObjectStage_1d6010::selfDamagePerSecond: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDestructibleObjectForm_1d6010::sub_1401834A0, TESBoundObject_1d6010::GetDestructibleForm: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR_1d6010, TESBoundObject_1d6010, BGSDestructibleObjectForm_1d6010, DestructibleObjectData_1d6010, DestructibleObjectStage_1d6010: STANDIN GUESS(low); views of the classes with those names
// TESObjectREFR_1d6010::GetSelfDamageForHealthLoss, a_amount, CeilToFloat: GUESS(low)
// TESObjectREFR_1d6010::baseObject, TESObjectREFR_1d6010::unk00, BGSDestructibleObjectForm_1d6010::unk00, DestructibleObjectData_1d6010::unk06, DestructibleObjectStage_1d6010::unk03: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR_1d6010;

// One step of an object's destruction.
struct DestructibleObjectStage_1d6010
{
    std::uint8_t  modelDamageStage;     // 00
    std::uint8_t  healthPercentage;     // 01
    std::uint8_t  flags;                // 02
    std::uint8_t  unk03;                // 03
    std::uint32_t selfDamagePerSecond;  // 04
};
static_assert(offsetof(DestructibleObjectStage_1d6010, selfDamagePerSecond) == 0x04, "DestructibleObjectStage_1d6010::selfDamagePerSecond offset");

// The merged DestructibleObjectData stops after the health.
struct DestructibleObjectData_1d6010
{
    std::uint32_t                    health;     // 00
    std::uint8_t                     numStages;  // 04
    std::uint8_t                     flags;      // 05
    std::uint16_t                    unk06;      // 06
    DestructibleObjectStage_1d6010** stages;     // 08
};
static_assert(offsetof(DestructibleObjectData_1d6010, stages) == 0x08, "DestructibleObjectData_1d6010::stages offset");

class BGSDestructibleObjectForm_1d6010
{
public:
    std::uint32_t sub_1401834A0(TESObjectREFR_1d6010* a_refr) const;  // external: 0x1d3690

    std::uint8_t                   unk00[0x08];  // 00
    DestructibleObjectData_1d6010* data;         // 08
};
static_assert(offsetof(BGSDestructibleObjectForm_1d6010, data) == 0x08, "BGSDestructibleObjectForm_1d6010::data offset");

class TESBoundObject_1d6010
{
public:
    static BGSDestructibleObjectForm_1d6010* GetDestructibleForm(TESBoundObject_1d6010* a_object);  // external: 0x1d3490
};

// Rounds up to a whole number, by way of an integer.
inline float CeilToFloat(float a_value)
{
    float whole = static_cast<float>(static_cast<std::int32_t>(a_value));
    if (whole - a_value < 0.0f) {
        whole += 1.0f;
    }
    return whole;
}

// A view of TESObjectREFR up to its base object.
class TESObjectREFR_1d6010
{
public:
    // The reference may be null.
    static std::uint32_t GetSelfDamageForHealthLoss(TESObjectREFR_1d6010* a_ref, float a_amount);  // compared: 0x1d6010

    std::uint8_t           unk00[0x40];  // 00
    TESBoundObject_1d6010* baseObject;   // 40
};
static_assert(offsetof(TESObjectREFR_1d6010, baseObject) == 0x40, "TESObjectREFR_1d6010::baseObject offset");
