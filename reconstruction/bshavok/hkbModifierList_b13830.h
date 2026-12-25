// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbModifier, hkbBehaviorGraph, hkbCharacter, hkbModifierList: EXE_RTTI STANDIN; only what these functions need is declared
// hkbCharacter::behaviorGraph, hkbContext::character: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkbGeneratorOutput, GetClassType, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Modify, unk10, enable, unk49, GetEvaluateHandleModifierClass, Functionace3b0, unk00, modifiers: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbModifier (hkbNode, hkbBindable); hkbBehaviorGraph (hkbGenerator); hkbCharacter (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkbContext;
struct hkbGeneratorOutput;

class hkbModifier : public hkReferencedObject
{
public:
    virtual const void* GetClassType() const;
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
    virtual void Modify(const hkbContext& a_context, hkbGeneratorOutput& a_output);

    std::uint8_t unk10[0x38];  // 10
    hkBool       enable;       // 48
    std::uint8_t unk49[0x7];   // 49
};

const void* GetEvaluateHandleModifierClass();  // callee at 0xbb00e0

class hkbBehaviorGraph
{
public:
    hkbModifier* Functionace3b0(hkbModifier* a_node) const;  // callee at 0xace3b0
};

class hkbCharacter
{
public:
    std::uint8_t      unk00[0x58];    // 00
    hkbBehaviorGraph* behaviorGraph;  // 58
};

class hkbContext
{
public:
    hkbCharacter* character;  // 00
};

class hkbModifierList : public hkbModifier
{
public:
    void Modify(const hkbContext& a_context, hkbGeneratorOutput& a_output) override;

    hkArray<hkbModifier*> modifiers;  // 50
};
