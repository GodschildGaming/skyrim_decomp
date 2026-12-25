// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMagicCaster: STANDIN EXE_RTTI
// ActorMagicCaster::RemoveLight, ActorMagicCaster::light, ActorMagicCaster::unk00, g_shadowSceneNode20d68b0, NiPointer::Reset, held, a_light, a_child: GUESS(low)
// ShadowSceneNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ShadowSceneNode::QueueLightAdd: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, _refCount, BSLight, BSLight::light, NiAVObject, NiAVObject::parent, NiNode, NiNode::DetachChild2: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLight::unk10, NiAVObject::unk10, Slot00 to Slot37: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // the count is shared between threads, so it drops atomically
        if (_InterlockedExchangeAdd(&_refCount, -1) == 1) {
            DeleteThis();
        }
    }

    long _refCount;  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

template <class T>
class NiPointer
{
public:
    // Empties the pointer and gives its reference back.
    void Reset()
    {
        T* old = held;
        if (old) {
            held = nullptr;
            old->DecRefCount();
        }
    }

    T* held;  // 00
};

class NiAVObject;

// The scene-graph parent; only the slot that detaches a child is named.
class NiNode
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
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
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void DetachChild2(NiAVObject* a_child);  // 38
};

class NiAVObject : public NiRefObject
{
public:
    std::uint64_t unk10[4];  // 10
    NiNode*       parent;    // 30
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");

class BSLight : public NiRefObject
{
public:
    std::uint64_t unk10[7];  // 10
    NiAVObject*   light;     // 48
};
static_assert(offsetof(BSLight, light) == 0x48, "BSLight::light offset");

class ShadowSceneNode
{
public:
    void QueueLightAdd(const NiPointer<BSLight>& a_light);  // callee at 0x150d120
};

extern ShadowSceneNode* g_shadowSceneNode20d68b0;  // global at 0x20d68b0

// A partial view: the merged ActorMagicCaster keeps the word at C8 without a type.
class ActorMagicCaster
{
public:
    void RemoveLight();  // compared: 0x5c19f0

    std::uint8_t       unk00[0xC8];  // 00
    NiPointer<BSLight> light;        // C8
};
static_assert(offsetof(ActorMagicCaster, light) == 0xC8, "ActorMagicCaster::light offset");
