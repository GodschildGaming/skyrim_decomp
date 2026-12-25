// Source exposure: mixed (community declarations; sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xff0440 (reconstruction/gamebryo/niparticle/BSParticleSystemManager_ff0440.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, GetRTTI, AsNode, AsParticlesGeom, NiRTTI, name, baseRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the children array is modelled
// BSParticleSystemManager: GUESS(low); the owner is the one of the matched neighbour
// IsReadyff0530, ParticleModifier, ParticleSystem, g_particlesType331f120, g_modifierType332e418, g_objectType331f510: GUESS(low)
// Children, children, data, size, first, next, attached, target, isActive, unk10, unk20, unk48, unk60, a_type, a_object, a_target: GUESS(low); offsets and the call sequence come from the listing
// IsKindOf: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 (similar body: IsKindOf)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;

// The run-time type record: a name and a link to the base class's record.
class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

extern const NiRTTI g_particlesType331f120;
extern const NiRTTI g_modifierType332e418;
extern const NiRTTI g_objectType331f510;

// Slots 04 to 0F are not called here; they only hold the places of other virtuals.
class NiObject
{
public:
    virtual ~NiObject();                    // 00
    virtual void DeleteThis();              // 01
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode* AsNode();               // 03
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void* AsParticlesGeom();        // 10

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiNode : public NiObject
{
public:
    struct Children
    {
        void*         vtable;    // 00
        NiObject**    data;      // 08
        std::uint16_t capacity;  // 10
        std::uint16_t size;      // 12
        std::uint32_t unk14;     // 14
    };

    std::uint8_t unk10[0x100];  // 010
    Children     children;      // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");

// One link of the list a particle system carries.
class ParticleModifier : public NiObject
{
public:
    std::uint8_t      unk10[0x30];  // 10
    ParticleModifier* next;         // 40
    std::uint8_t      unk48[0x10];  // 48
    NiObject*         attached;     // 58
    std::uint8_t      unk60[0x30];  // 60
    void*             target;       // 90
};
static_assert(offsetof(ParticleModifier, next) == 0x40, "ParticleModifier::next offset");
static_assert(offsetof(ParticleModifier, attached) == 0x58, "ParticleModifier::attached offset");
static_assert(offsetof(ParticleModifier, target) == 0x90, "ParticleModifier::target offset");

class ParticleSystem : public NiObject
{
public:
    std::uint8_t      unk10[0x8];    // 010
    ParticleModifier* first;         // 018
    std::uint8_t      unk20[0x172];  // 020
    bool              isActive;      // 192
};
static_assert(offsetof(ParticleSystem, first) == 0x18, "ParticleSystem::first offset");
static_assert(offsetof(ParticleSystem, isActive) == 0x192, "ParticleSystem::isActive offset");

class BSParticleSystemManager
{
public:
    static bool IsReadyff0530(NiObject* a_object, void* a_target);  // compared: 0xff0530
};
