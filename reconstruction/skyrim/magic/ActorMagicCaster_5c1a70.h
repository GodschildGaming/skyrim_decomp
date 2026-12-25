// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_4_o2.cpp:1085
// ActorMagicCaster, pCurrentSpell, pCasterActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MagicCaster, AdjustActiveEffect, GetIsDualCasting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem5c1a70, ActiveEffect5c1a70, ActorValueOwner5c1a70, Actor5c1a70, GetDualCastPower, kDelivery2, UnkNN, unkNN, CalculateCost, GetDelivery, pSpell, actorValueOwner: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Actor5c1a70;

class MagicItem5c1a70
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual void Unk2C();
    virtual void Unk2D();
    virtual void Unk2E();
    virtual void Unk2F();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk3A();
    virtual void Unk3B();
    virtual void Unk3C();
    virtual void Unk3D();
    virtual void Unk3E();
    virtual void Unk3F();
    virtual void Unk40();
    virtual void Unk41();
    virtual void Unk42();
    virtual void Unk43();
    virtual void Unk44();
    virtual void Unk45();
    virtual void Unk46();
    virtual void Unk47();
    virtual void Unk48();
    virtual void Unk49();
    virtual void Unk4A();
    virtual void Unk4B();
    virtual void Unk4C();
    virtual void Unk4D();
    virtual void Unk4E();
    virtual void Unk4F();
    virtual void Unk50();
    virtual void Unk51();
    virtual void Unk52();
    virtual void Unk53();
    virtual void Unk54();
    virtual void Unk55();
    virtual void Unk56();
    virtual std::int32_t GetDelivery() const;  // 57

    float CalculateCost(Actor5c1a70* a_caster);  // callee at 0x151780
};

class ActorValueOwner5c1a70
{
public:
    // Turns the cost of a spell into the power of its dual cast.
    float GetDualCastPower(float a_cost);  // callee at 0x4221a0
};

class Actor5c1a70
{
public:
    std::uint8_t          unk00[0xB8];      // 00
    ActorValueOwner5c1a70 actorValueOwner;  // B8
};

class ActiveEffect5c1a70
{
public:
    std::uint8_t     unk00[0x40];  // 00
    MagicItem5c1a70* pSpell;       // 40
};

class MagicCaster
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual bool GetIsDualCasting() const;  // 16
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void AdjustActiveEffect(ActiveEffect5c1a70* a_effect, float a_power, bool a_onlyHostile);  // 1C, callee at 0x5cee80

    std::uint8_t     unk08[0x20];    // 08
    MagicItem5c1a70* pCurrentSpell;  // 28
    std::uint8_t     unk30[0x18];    // 30
};
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size");

class ActorMagicCaster : public MagicCaster
{
public:
    void AdjustActiveEffect(ActiveEffect5c1a70* a_effect, float a_power, bool a_onlyHostile) override;  // 1C

    std::uint8_t unk48[0x70];   // 48
    Actor5c1a70* pCasterActor;  // B8
};
static_assert(offsetof(ActorMagicCaster, pCasterActor) == 0xB8, "pCasterActor offset");
