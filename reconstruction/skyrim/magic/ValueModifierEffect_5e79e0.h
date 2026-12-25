// Source exposure: mixed (community declarations; the image run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ValueModifierEffect: EXE_RTTI; slot 0x18 of its vftable holds the compared function, the CrashLogger name for the address, HUDMeter::ProcessMessage, does not fit
// ActiveEffect, ActiveEffect::GetCustomSkillUseMagnitudeMultiplier, ActiveEffect::GetMagnitude: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x18 and the callee at 0x5bb0a0
// ValueModifierEffect::GetCustomSkillUseMagnitudeMultiplier, ValueModifierEffect::ShouldModifyOnUpdate, ValueModifierEffect::value, a_mult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slots 0x18 and 0x1C of RE/V/ValueModifierEffect.h, value at 0x94
// ActiveEffect::Slot00 to ActiveEffect::Slot17, ValueModifierEffect::Slot19 to ValueModifierEffect::Slot1B: GUESS(low); virtual slots this unit does not call, only their order matters
// ActiveEffect::unk08, ValueModifierEffect::unk90, kSmallestValue, magnitudeNow, share, ratio, atLeastZero: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActiveEffect
{
public:
    virtual void  Slot00();  // 00
    virtual void  Slot01();  // 01
    virtual void  Slot02();  // 02
    virtual void  Slot03();  // 03
    virtual void  Slot04();  // 04
    virtual void  Slot05();  // 05
    virtual void  Slot06();  // 06
    virtual void  Slot07();  // 07
    virtual void  Slot08();  // 08
    virtual void  Slot09();  // 09
    virtual void  Slot0A();  // 0A
    virtual void  Slot0B();  // 0B
    virtual void  Slot0C();  // 0C
    virtual void  Slot0D();  // 0D
    virtual void  Slot0E();  // 0E
    virtual void  Slot0F();  // 0F
    virtual void  Slot10();  // 10
    virtual void  Slot11();  // 11
    virtual void  Slot12();  // 12
    virtual void  Slot13();  // 13
    virtual void  Slot14();  // 14
    virtual void  Slot15();  // 15
    virtual void  Slot16();  // 16
    virtual void  Slot17();  // 17
    virtual float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const;  // 18

    float GetMagnitude() const;  // compared callee: 0x5bb0a0

    std::uint8_t unk08[0x88];  // 08
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class ValueModifierEffect : public ActiveEffect
{
public:
    float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const override;  // 18; compared: 0x5e79e0

    virtual void Slot19();                      // 19
    virtual void Slot1A();                      // 1A
    virtual void Slot1B();                      // 1B
    virtual bool ShouldModifyOnUpdate() const;  // 1C

    std::uint32_t unk90;  // 90
    float         value;  // 94
};
static_assert(offsetof(ValueModifierEffect, value) == 0x94, "ValueModifierEffect::value offset");

// Amounts no larger than this count as zero.
constexpr float kSmallestValue = 0.0001f;
