// Source exposure: mixed (community declarations; CrashLogger PDB names; the 2013 map's names as used by merged units; this project's merged units and shared AutoMemContext header; NG, FNV sibling and F3 sibling bodies named by the origin check only, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, AIProcess::Update3DModel_Impl, AIProcess::middleLow, AIProcess::middleHigh, AIProcess::high, MiddleLowProcessData, MiddleHighProcessData, HighProcessData, HighProcessData::unk370: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TaskQueueInterface, TaskQueueInterface::GetSingleton, TaskQueueInterface::ShouldUseTaskQueue, TESForm, TESBoundObject, TESNPC, TESObjectCELL, TESObjectREFR, Actor, MagicTarget, ActorValueOwner, ActorState, BSHandleRefObject, IAnimationGraphManagerHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Load3D, TESObjectREFR::Get3D1, TESObjectREFR::Get3D2, TESObjectREFR::IsDead, TESObjectREFR::CreateRefHandle, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, OBJ_REFR, OBJ_REFR::objectReference, Actor::SetRefraction, Actor::UpdateAlpha, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiObject, NiObject::GetRTTI, NiObject::AsNode, NiAVObject, NiAVObject::parent, NiNode, NiNode::DetachChild2, NiPointer, BSFaceGenNiNode, BSFaceGenNiNode::unk15C, BSFaceGenNiNode::flags, BSFaceGenAnimationData, ShadowSceneNode, BSExtraData, ExtraRefractionProperty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::Update3DModel_Impl, AIProcess::SetFaceNodeSkinned, ModelLoader, ModelLoader::IsReferenceQueued, ShadowSceneNode::RemoveLightAssociations, ShadowSceneNode::AttachObject, TESObjectCELL::AttachReference3D, TESObjectREFR::SetScale, ActorState::DoGetMoveModeBits, ActorState::DoSetMoveMode: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetFaceNodeSkinned, TESObjectREFR::GetFaceGenAnimationData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::IsRefractive: SYMBOLS(tesv-2013-map); the name the merged unit skyrim_shared/actors/Actor_6d4620.h gives this callee
// BSExtraDataList, BSExtraDataList::GetRefractionProperty, ExtraRefractionProperty::refraction: GUESS(low); the names the merged unit skyrim_shared/extradata/BSExtraDataList.h gives the list and this callee
// ShadowSceneNode::UpdateAlwaysRenderObject, g_shadowSceneNode20d68b0, g_actor31df300, g_skipFlag32303b3: GUESS(low); the names merged units already use for these addresses
// GetShadowSceneNode, g_modelLoader219e5e8, g_flag32303b2, g_skinUpdate21a3f58, TaskQueueInterface::singleton, TaskQueueInterface::QueueUpdate3D, AIProcess::Get3DUpdateFlags, AIProcess::Clear3DUpdateFlags, AIProcess::ClearFaceAnimationData, AIProcess::Update3DFlags, kUpdateModel, kUpdateSkin, kUpdateHead, kUpdateFace, kUpdateScale, kUpdateSkeleton: GUESS(low)
// NiAVObject::Function14e81f0, NiNode::Function14e7f80, BSFaceGenNiNode::Functioneff5f0, BSFaceGenAnimationData::Function424410, TESNPC::Function3c14a0, TESNPC::Function3c3b70, TESNPC::Function3c3cb0, TESObjectREFR::Function17fcd0, Actor::Function2eeaa0, Actor::Function5d56c0, Actor::Function672750: GUESS(low)
// TESObjectREFR::refScale, BSExtraData::next, ActorState::actorState1, ActorState::actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::refCount, ObjectRefHandle::handle, NiPointer::ptr, BSTEventSinkAnimationGraph, SlotNN, unkNN: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The header's NiRefObject::DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (MIT); that body was not opened. The origin check reports NiRefObject::DecRefCount as similar to momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (CC0-1.0), and NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../../../reconstruction/bscore/AutoMemContext.h"

class NiNode;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // Drops one reference; the object deletes itself with the last one.
    void DecRefCount()
    {
        // atomic decrement: the count is shared across threads
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    // 08
    long refCount;
};

class NiObject : public NiRefObject
{
public:
    virtual void GetRTTI();
    virtual NiNode* AsNode();
};

class NiAVObject : public NiObject
{
public:
    void Function14e81f0(std::uint32_t flags, bool set, bool recurse);

    // 10
    std::uint8_t unk10[0x20];
    // 30
    NiNode* parent;
    // 38
    std::uint8_t unk38[0xD8];
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject parent offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject spans 0x110 bytes");

class NiNode : public NiAVObject
{
public:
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
    virtual void DetachChild2(NiAVObject* child);

    void Function14e7f80(NiAVObject* root);

    // 110
    std::uint8_t unk110[0x18];
};
static_assert(sizeof(NiNode) == 0x128, "NiNode spans 0x128 bytes");

// A reference-counting pointer.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

// A handle to a reference in the global handle table.
struct ObjectRefHandle
{
    // Copies the other handle's value.
    ObjectRefHandle& operator=(const ObjectRefHandle& other)
    {
        handle = other.handle;
        return *this;
    }

    std::uint32_t handle;  // 00
};

class BSFaceGenNiNode : public NiNode
{
public:
    static void Functioneff5f0(NiAVObject* object, NiNode* target);

    // 128
    std::uint8_t unk128[0x34];
    // 15C
    ObjectRefHandle unk15C;
    // 160
    std::uint16_t flags;
};
static_assert(offsetof(BSFaceGenNiNode, unk15C) == 0x15C, "BSFaceGenNiNode unk15C offset");
static_assert(offsetof(BSFaceGenNiNode, flags) == 0x160, "BSFaceGenNiNode flags offset");

class BSFaceGenAnimationData
{
public:
    void Function424410(bool dead, bool reset);
};

class ShadowSceneNode
{
public:
    void UpdateAlwaysRenderObject(NiAVObject* object, bool notify, bool add);
    void RemoveLightAssociations(NiAVObject* object);
    void AttachObject(NiAVObject* object);
};

extern ShadowSceneNode* g_shadowSceneNode20d68b0;

// The scene node that holds the shadow-casting scene; not compared alone.
inline ShadowSceneNode* GetShadowSceneNode() { return g_shadowSceneNode20d68b0; }

class TESForm
{
public:
    virtual ~TESForm();

    // 08
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm spans 0x20 bytes");

class TESBoundObject : public TESForm
{
};

class Actor;

class TESNPC : public TESBoundObject
{
public:
    void Function3c14a0();
    void Function3c3b70(NiPointer<BSFaceGenNiNode>& faceNode, void** faceData);
    void Function3c3cb0(Actor* actor, NiPointer<BSFaceGenNiNode>& faceNode);
};

class TESObjectREFR;

class TESObjectCELL
{
public:
    void AttachReference3D(TESObjectREFR* ref, bool queued);
};

class BSExtraData
{
public:
    virtual ~BSExtraData();

    // 08
    BSExtraData* next;
};

class ExtraRefractionProperty : public BSExtraData
{
public:
    // 10
    float refraction;
};

class BSExtraDataList
{
public:
    BSExtraData* GetRefractionProperty() const;

    // 00
    std::uint8_t unk00[0x18];
};

struct OBJ_REFR
{
    // 00
    TESBoundObject* objectReference;
    // 08
    std::uint8_t unk08[0x18];
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();

    // 08
    std::uint32_t refCount;
    // 0C
    std::uint32_t unk0C;
};

class BSTEventSinkAnimationGraph
{
public:
    virtual ~BSTEventSinkAnimationGraph();
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSinkAnimationGraph, public IAnimationGraphManagerHolder
{
public:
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
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual BSFaceGenNiNode* GetFaceNodeSkinned();
    virtual void Slot62();
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual NiAVObject* Load3D(bool backgroundLoading);
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual NiAVObject* Get3D1(bool firstPerson) const;
    virtual NiAVObject* Get3D2() const;
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual bool IsDead(bool notEssential) const;

    ObjectRefHandle CreateRefHandle();
    void Function17fcd0(void* unk, bool flag);
    void SetScale(float scale);

    // 40
    OBJ_REFR data;
    // 60
    TESObjectCELL* parentCell;
    // 68
    void* loadedData;
    // 70
    BSExtraDataList extraList;
    // 88
    std::uint8_t unk88[0x10];
    // 98
    std::uint16_t refScale;
    // 9A
    std::uint8_t unk9A[0x6];
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR extraList offset");
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR refScale offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR spans 0xA0 bytes");

class MagicTarget
{
public:
    virtual ~MagicTarget();

    // 08
    std::uint64_t unk08;
    // 10
    std::uint64_t unk10;
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
};

class ActorState
{
public:
    virtual ~ActorState();

    bool DoSetMoveMode(std::uint16_t flags);
    bool DoGetMoveModeBits(std::uint16_t flags) const;

    // 08
    std::uint32_t actorState1;
    // 0C
    std::uint32_t actorState2;
};
static_assert(sizeof(ActorState) == 0x10, "ActorState spans 0x10 bytes");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();
    virtual void SlotA2();
    virtual void SlotA3();
    virtual void SlotA4();
    virtual void SlotA5();
    virtual void SlotA6();
    virtual void SlotA7();
    virtual void SlotA8();
    virtual void SlotA9();
    virtual void SlotAA();
    virtual void SlotAB();
    virtual void SlotAC();
    virtual void SlotAD();
    virtual void SlotAE();
    virtual void SlotAF();
    virtual void SlotB0();
    virtual void SlotB1();
    virtual void SlotB2();
    virtual void SlotB3();
    virtual void SlotB4();
    virtual void SlotB5();
    virtual void SlotB6();
    virtual void SlotB7();
    virtual void SlotB8();
    virtual void SlotB9();
    virtual void SlotBA();
    virtual void SlotBB();
    virtual void SlotBC();
    virtual void SlotBD();
    virtual void SlotBE();
    virtual void SlotBF();
    virtual void SlotC0();
    virtual void SlotC1();
    virtual void SlotC2();
    virtual void SetRefraction(bool enable, float refraction);
    virtual void SlotC4();
    virtual void SlotC5();
    virtual void SlotC6();
    virtual void SlotC7();
    virtual void SlotC8();
    virtual void SlotC9();
    virtual void SlotCA();
    virtual void SlotCB();
    virtual void SlotCC();
    virtual void SlotCD();
    virtual void SlotCE();
    virtual void SlotCF();
    virtual void SlotD0();
    virtual void SlotD1();
    virtual void SlotD2();
    virtual void SlotD3();
    virtual void SlotD4();
    virtual void SlotD5();
    virtual void SlotD6();
    virtual void SlotD7();
    virtual void SlotD8();
    virtual void SlotD9();
    virtual void SlotDA();
    virtual void SlotDB();
    virtual void SlotDC();
    virtual void SlotDD();
    virtual void SlotDE();
    virtual void SlotDF();
    virtual void UpdateAlpha();

    bool Function2eeaa0();
    void Function5d56c0();
    void Function672750(NiAVObject* root);
    bool IsRefractive() const;
};
static_assert(sizeof(TESObjectREFR) + 0x20 == 0xC0, "ActorState follows at 0xC0");

extern Actor* g_actor31df300;

class ModelLoader
{
public:
    bool IsReferenceQueued(TESObjectREFR* ref);
};

extern ModelLoader* g_modelLoader219e5e8;
extern bool g_skipFlag32303b3;
extern bool g_flag32303b2;
extern bool g_skinUpdate21a3f58;

class TaskQueueInterface
{
public:
    // The queue the game hands deferred actor work to.
    static TaskQueueInterface* GetSingleton() { return singleton; }

    static bool ShouldUseTaskQueue();
    void QueueUpdate3D(TESObjectREFR* ref);

    static TaskQueueInterface* singleton;
};

struct MiddleLowProcessData;
struct MiddleHighProcessData;

struct HighProcessData
{
    // 000
    std::uint8_t unk000[0x370];
    // 370
    void* unk370;
};

class AIProcess
{
public:
    enum Update3DFlags : std::uint8_t
    {
        kUpdateModel = 1 << 0,
        kUpdateSkin = 1 << 1,
        kUpdateHead = 1 << 2,
        kUpdateFace = 1 << 3,
        kUpdateScale = 1 << 4,
        kUpdateSkeleton = 1 << 5
    };

    void Update3DModel_Impl(Actor* actor);  // compared: 0x6f6720
    std::uint8_t Get3DUpdateFlags() const;
    void Clear3DUpdateFlags();
    void SetFaceNodeSkinned(BSFaceGenNiNode* faceNode);
    void ClearFaceAnimationData();

    // 000
    MiddleLowProcessData* middleLow;
    // 008
    MiddleHighProcessData* middleHigh;
    // 010
    HighProcessData* high;
};
static_assert(offsetof(AIProcess, high) == 0x10, "AIProcess high offset");
