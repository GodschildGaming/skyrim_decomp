// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CountActorValueEffects: EXE_RTTI; the image puts it in an unnamed namespace
// CountActorValueEffects::Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect, ActiveEffect::GetBaseObject, EffectSetting, flags, primaryAV, secondaryAV, ForEachResult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CountActorValueEffects_5d5f10, EffectSetting_5d5f10, ActiveEffect_5d5f10, EffectVisitor_5d5f10, IsRecover, GetPrimaryAV, GetSecondaryAV, actorValue, found, unk00, unk6C, unkC8, a_effect: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// A view of EffectSetting: the merged views of that class end before the actor values.
struct EffectSetting_5d5f10
{
    // Tells whether the change is undone when the effect ends (bit 1 of the flags).
    bool         IsRecover() const { return (flags >> 1) & 1; }
    std::int32_t GetPrimaryAV() const { return primaryAV; }
    std::int32_t GetSecondaryAV() const { return secondaryAV; }

    std::uint8_t  unk00[0x68];   // 00
    std::uint32_t flags;         // 68
    std::uint8_t  unk6C[0x58];   // 6C
    std::int32_t  primaryAV;     // C4
    std::uint8_t  unkC8[0x18];   // C8
    std::int32_t  secondaryAV;   // E0
};
static_assert(offsetof(EffectSetting_5d5f10, primaryAV) == 0xC4, "primaryAV offset");
static_assert(offsetof(EffectSetting_5d5f10, secondaryAV) == 0xE0, "secondaryAV offset");

class ActiveEffect_5d5f10
{
public:
    const EffectSetting_5d5f10* GetBaseObject() const;  // callee at 0x5bb090, declared only
};

enum class ForEachResult : std::uint32_t
{
    kStop,
    kContinue
};

class EffectVisitor_5d5f10
{
public:
    virtual ~EffectVisitor_5d5f10();                                  // 00
    virtual ForEachResult Visit(ActiveEffect_5d5f10* a_effect) = 0;  // 01
};

// Looks for an active effect that changes one actor value; the merged view of this class (0x5d55d0) declares Visit without its argument.
class CountActorValueEffects_5d5f10 : public EffectVisitor_5d5f10
{
public:
    ForEachResult Visit(ActiveEffect_5d5f10* a_effect) override;  // compared: 0x5d5f10

    std::int32_t actorValue;  // 08
    bool         found;       // 0C
};
static_assert(offsetof(CountActorValueEffects_5d5f10, found) == 0x0C, "found offset");
