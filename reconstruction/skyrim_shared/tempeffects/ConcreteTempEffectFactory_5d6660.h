// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source and sibling-build symbol names; class names from the image RTTI; the pinned image listing).
// Code origin: adapted; the constructor steps follow the merged unit unmapped/support/RefAttachTechniqueInput_5d67d0, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/TempEffects/BSTempEffect.cpp:165, for the name Create only, as the merged BSTempEffect_4a9a70.h cites it
// ConcreteTempEffectFactory, ITempEffectFactory, ModelReferenceEffect, RefAttachTechniqueInput, BSAttachTechniques::AttachTechniqueInput: EXE_RTTI
// ITempEffectFactory::Create, ConcreteTempEffectFactory::Create: SIBLING(fo4-private@1b765c70, author-permission); the name the merged unit skyrim_shared/tempeffects/BSTempEffect_4a9a70.h gives virtual slot 1
// hitEffectArtData, loadGameSubBuffer, artObject, cloneTask, artObject3D, flags, BGSArtObject, BGSArtObjectCloneTask, NiPointer, BSTSmartPointer, BSTEventSink, BSAnimationGraphEvent, ProcessEvent, Clear, current3DRoot, attachedArt, attachPoint, actor, actorRace, physicsWorld, collisionFilter, nodeName, NiNode, TESObjectREFR, TESRace, bhkWorld, BSFixedString, BSFixedString::data, buffer, a_event: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the constructor needs is declared
// BGSLoadGameSubBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in include/RE/B/BGSLoadGameSubBuffer.h there
// kRefModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the shared effect header declares only one enumerator
// ptr, unk1C, unk3C, unkD4, a_size, ModelReferenceEffect::ModelReferenceEffect, operator new: GUESS(low)
// ReferenceEffect, SimpleAnimationGraphManagerHolder, BSTempEffect, MemoryManager: from ReferenceEffect_5dafd0.h, SimpleAnimationGraphManagerHolder_556200.h, BSTempEffect.h and MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim/interface/SimpleAnimationGraphManagerHolder_556200.h"
#include "skyrim_shared/tempeffects/ReferenceEffect_5dafd0.h"

class BGSArtObject;
class BGSArtObjectCloneTask;
struct BSAnimationGraphEvent;
class NiNode;
class TESObjectREFR;
class TESRace;
class bhkWorld;

constexpr TEMP_EFFECT_TYPE kRefModel = static_cast<TEMP_EFFECT_TYPE>(9);

template <class T>
class NiPointer
{
public:
    // Starts without an object.
    NiPointer() : ptr(nullptr) {}
    ~NiPointer();

    T* ptr;  // 00
};

template <class T>
class BSTSmartPointer
{
public:
    // Starts without an object.
    BSTSmartPointer() : ptr(nullptr) {}
    ~BSTSmartPointer();

    T* ptr;  // 00
};

class BSFixedString
{
public:
    // Starts as the empty string.
    BSFixedString() : data(nullptr) {}
    ~BSFixedString();

    const char* data;  // 00
};

struct BGSLoadGameSubBuffer
{
    // Starts without a buffer.
    BGSLoadGameSubBuffer() : buffer(nullptr) {}
    ~BGSLoadGameSubBuffer();

    void* buffer;  // 00
};

template <class T>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                     // 00
    virtual std::int32_t ProcessEvent(const T* a_event, void*);  // 01
};

namespace BSAttachTechniques
{
    class AttachTechniqueInput
    {
    public:
        // Starts with nothing attached.
        AttachTechniqueInput() : current3DRoot(), attachedArt(), attachPoint(0) {}
        virtual ~AttachTechniqueInput();  // 00
        virtual void Clear();             // 01

        NiPointer<NiNode>     current3DRoot;  // 08
        NiPointer<NiAVObject> attachedArt;    // 10
        std::uint32_t         attachPoint;    // 18
        std::uint32_t         unk1C;          // 1C
    };
    static_assert(sizeof(AttachTechniqueInput) == 0x20, "AttachTechniqueInput size");
}

class RefAttachTechniqueInput : public BSAttachTechniques::AttachTechniqueInput
{
public:
    // Starts without a reference, race, physics world or node name.
    RefAttachTechniqueInput() : actor(nullptr), actorRace(nullptr), physicsWorld(nullptr), collisionFilter(0) {}
    ~RefAttachTechniqueInput() override;  // 00
    void Clear() override;                // 01

    TESObjectREFR* actor;            // 20
    TESRace*       actorRace;        // 28
    bhkWorld*      physicsWorld;     // 30
    std::uint32_t  collisionFilter;  // 38
    std::uint32_t  unk3C;            // 3C
    BSFixedString  nodeName;         // 40
};
static_assert(sizeof(RefAttachTechniqueInput) == 0x48, "RefAttachTechniqueInput size");

class ModelReferenceEffect
    : public ReferenceEffect                      // 00
    , public SimpleAnimationGraphManagerHolder    // 48
    , public BSTEventSink<BSAnimationGraphEvent>  // 60
{
public:
    // Starts without art, clone task or flags.
    ModelReferenceEffect() : artObject(nullptr), flags(0) {}
    ~ModelReferenceEffect() override;  // 00

    // Takes the memory from the process allocator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    RefAttachTechniqueInput                hitEffectArtData;   // 68
    BGSLoadGameSubBuffer                   loadGameSubBuffer;  // B0
    BGSArtObject*                          artObject;          // B8
    BSTSmartPointer<BGSArtObjectCloneTask> cloneTask;          // C0
    NiPointer<NiAVObject>                  artObject3D;        // C8
    std::uint32_t                          flags;              // D0
    std::uint32_t                          unkD4;              // D4
};
static_assert(offsetof(ModelReferenceEffect, hitEffectArtData) == 0x68, "hitEffectArtData offset");
static_assert(offsetof(ModelReferenceEffect, loadGameSubBuffer) == 0xB0, "loadGameSubBuffer offset");
static_assert(offsetof(ModelReferenceEffect, artObject) == 0xB8, "artObject offset");
static_assert(offsetof(ModelReferenceEffect, cloneTask) == 0xC0, "cloneTask offset");
static_assert(offsetof(ModelReferenceEffect, artObject3D) == 0xC8, "artObject3D offset");
static_assert(offsetof(ModelReferenceEffect, flags) == 0xD0, "flags offset");
static_assert(sizeof(ModelReferenceEffect) == 0xD8, "ModelReferenceEffect size");

class ITempEffectFactory
{
public:
    virtual ~ITempEffectFactory();       // 00
    virtual BSTempEffect* Create() = 0;  // 01
};

template <class T, TEMP_EFFECT_TYPE TYPE>
class ConcreteTempEffectFactory : public ITempEffectFactory
{
public:
    BSTempEffect* Create() override;  // 01, compared for ModelReferenceEffect: 0x5d6660
};
