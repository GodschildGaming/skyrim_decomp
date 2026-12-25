// Source exposure: mixed (community declarations; CrashLogger PDB names; the 2013 map's names; the pinned image listing; NG, FNV sibling and F3 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, AIProcess::KnockExplosion, AIProcess::ClearMuzzleFlashes, AIProcess::middleLow, AIProcess::middleHigh, AIProcess::high, MiddleLowProcessData, MiddleHighProcessData, MiddleHighProcessData::penetrationDetectUtil, HighProcessData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TaskQueueInterface, TaskQueueInterface::GetSingleton, TaskQueueInterface::ShouldUseTaskQueue, FixedStrings, FixedStrings::GetSingleton, FixedStrings::iGetUpType, BSFixedString, Setting, Setting::GetFloat, Setting::data, Actor::StopInteractingQuick, Actor::currentProcess, Actor::race, TESObjectREFR::Get3D2, TESObjectREFR::parentCell, TESObjectCELL::GetbhkWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESObjectREFR, Actor, PlayerCharacter, TESRace, MagicTarget, ActorValueOwner, BSHandleRefObject, IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::SetGraphVariableInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState, ActorState::actorState1, ActorState::actorState2, ActorState1, ActorState1::sitSleepState, ActorState1::flyState, ActorState1::lifeState, ActorState1::knockState, ActorState1::meleeAttackState, SIT_SLEEP_STATE::kNormal, KNOCK_STATE_ENUM::kExplodeLeadIn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, NiAVObject, NiAVObject::SetCollisionLayer, NiUpdateData, NiUpdateData::time, NiUpdateData::flags, COL_LAYER::kDeadBip, MotionType::kDynamic, hkVector4, bhkWorld, bhkCharacterController, bhkCharacterController::GetPositionImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::KnockExplosion, Actor::GetCollisionFilterInfo, NiAVObject::SetMotionType, NiAVObject::UpdateObjectUpwards, TESHavokUtilities::AddExplosionImpulse: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorState::SetKnockState, ActorState::GetSitSleepState, Actor::GetCharController, TESObjectREFR::GetCurrent3D, TaskQueueInterface::QueueActorKnockExplosion: SYMBOLS(tesv-2013-map)
// CollisionFilterInfo, AIProcess::UpdateTimeBits, AIProcess::Function6f6470, Actor::Slot099, Actor::Slot0C5, Actor::Function687a40, Actor::Function6a03b0, Actor::Function6c7cb0, Actor::Function7360d0, Actor::Function69fc00, TESRace::unk108: GUESS(low)
// IAnimationGraphManagerHolder::Function6b7c40, IAnimationGraphManagerHolder::Function6b7e60, IAnimationGraphManagerHolder::Function6b7d50, IAnimationGraphManagerHolder::Function734b90, RagdollWorldArgs, RagdollWorldArgs::world, RagdollWorldArgs::unk08, bhkCharacterController::Function1065f50, bhkRagdollPenetrationUtil, bhkRagdollPenetrationUtil::Function105e8f0: GUESS(low)
// SplatLane, StoreScalar, TestBit, BSTEventSinkAnimationGraph, TESHavokUtilities, g_setting20aae90, g_setting20aaef0, g_setting20aaf08, TaskQueueInterface::singleton, PlayerCharacter::singleton, kHavokToSkyrim, kSkyrimToHavok: GUESS(low); the slot and offset names say where they sit, the rest what they do here
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:44 resembles NiPoint3::operator*= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 resembles NiPoint3::operator*= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenelight.cpp:477 resembles NiPoint3::Length (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:29576 resembles NiPoint3::Length (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16762 resembles NiPoint3::Unitize (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22258 resembles hkVector4::hkVector4 (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports NiPoint3::operator- as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (MIT) and momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 (CC0-1.0), NiPoint3::operator* as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:43 (MIT) and momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 (CC0-1.0), NiPoint3::operator*= as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:90 (MIT) and momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:44 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 (CC0-1.0), NiPoint3::Length as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:129 (MIT) and momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenelight.cpp:477 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:29576 (CC0-1.0), NiPoint3::Unitize as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16762 (CC0-1.0), hkVector4::hkVector4 as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22258 (CC0-1.0), and TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
#pragma once

#include <cstddef>
#include <cstdint>

#include <cmath>
#include <intrin.h>

class hkVector4;

class NiPoint3
{
public:
    explicit NiPoint3(const hkVector4& vector);
    NiPoint3(float px, float py, float pz) :
        x(px), y(py), z(pz)
    {}

    NiPoint3 operator-(const NiPoint3& other) const { return NiPoint3(x - other.x, y - other.y, z - other.z); }
    NiPoint3 operator*(float factor) const { return NiPoint3(x * factor, y * factor, z * factor); }
    NiPoint3& operator*=(float factor)
    {
        x *= factor;
        y *= factor;
        z *= factor;
        return *this;
    }

    float Length() const { return std::sqrt(x * x + y * y + z * z); }

    // Scales the point to unit length and returns the old length; a point too short to scale becomes zero.
    float Unitize()
    {
        const float length = Length();
        if (length > 1e-06f) {
            const float inverse = 1.0f / length;
            x *= inverse;
            y *= inverse;
            z *= inverse;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
        }
        return length;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 is three floats");

class hkVector4
{
public:
    hkVector4() {}
    hkVector4(float vx, float vy, float vz, float vw)
    {
        quad.m128_f32[0] = vx;
        quad.m128_f32[1] = vy;
        quad.m128_f32[2] = vz;
        quad.m128_f32[3] = vw;
    }

    __m128 quad;  // 00
};

// Copies one lane of a vector into all four.
template <int Lane>
inline __m128 SplatLane(__m128 value)
{
    return _mm_shuffle_ps(value, value, _MM_SHUFFLE(Lane, Lane, Lane, Lane));  // SSE shuffle broadcasting the lane
}

// Writes a vector's scalar, taken from its first lane, to a float.
inline void StoreScalar(float* out, __m128 value)
{
    _mm_store_ss(out, SplatLane<0>(value));  // SSE scalar store of lane zero
}

inline NiPoint3::NiPoint3(const hkVector4& vector)
{
    StoreScalar(&x, vector.quad);
    StoreScalar(&y, SplatLane<1>(vector.quad));
    StoreScalar(&z, SplatLane<2>(vector.quad));
}

class NiUpdateData
{
public:
    float         time;   // 00
    std::uint32_t flags;  // 04
};

enum class COL_LAYER : std::uint32_t
{
    kDeadBip = 0x20
};

enum class MotionType : std::uint32_t
{
    kDynamic = 1
};

class NiAVObject
{
public:
    void SetCollisionLayer(COL_LAYER layer);
    void UpdateObjectUpwards(NiUpdateData& data);
    static bool SetMotionType(NiAVObject* top, MotionType motionType, bool includeChildren, bool force, bool activate);
};

namespace TESHavokUtilities
{
    void AddExplosionImpulse(NiAVObject* root, const hkVector4& impulse, float magnitude, bool unk4);
}

class bhkWorld;

class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;
};

class bhkCharacterController
{
public:
    virtual ~bhkCharacterController();
    virtual void Slot01();
    virtual void GetPositionImpl(hkVector4& position, bool applyCenterOffset) const;

    void Function1065f50(const NiPoint3& velocity, float duration);
};

class bhkRagdollPenetrationUtil
{
public:
    void Function105e8f0(NiAVObject* root, std::uint16_t group);
};

class BSFixedString
{
public:
    const char* data;  // 00
};

class FixedStrings
{
public:
    // Callee at 0x1544f0, the shared node-name table created on first use (merged unit Owner1544f0); taking it for NG's GetSingleton is inferred from that behaviour.
    static FixedStrings* GetSingleton();

    // 000
    std::uint8_t unk000[0x590];
    // 590
    BSFixedString iGetUpType;
};

class Setting
{
public:
    std::uint8_t unk00[0x08];  // 00
    float        data;         // 08

    // The setting's value read as a float.
    float GetFloat() const { return this->data; }
};

extern Setting g_setting20aae90;
extern Setting g_setting20aaef0;
extern Setting g_setting20aaf08;

class TESForm
{
public:
    virtual ~TESForm();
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

    // 08
    std::uint64_t sourceFiles;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint16_t inGameFormFlags;
    // 1A
    std::uint8_t formType;
    // 1B
    std::uint8_t unk1B;
    // 1C
    std::uint32_t unk1C;
};
static_assert(sizeof(TESForm) == 0x20, "TESForm spans 0x20 bytes");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    // 08
    std::uint32_t refCount;
    // 0C
    std::uint32_t unk0C;
};

class BSTEventSinkAnimationGraph
{
public:
    virtual ~BSTEventSinkAnimationGraph();
    virtual void ProcessEvent();
};

struct RagdollWorldArgs
{
    explicit RagdollWorldArgs(bhkWorld* havokWorld) :
        world(havokWorld), unk08(false)
    {}

    bhkWorld* world;  // 00
    bool      unk08;  // 08
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();

    void Function6b7c40(bool& result);
    void Function6b7e60(RagdollWorldArgs& args);
    void Function6b7d50(bool& result);
    void Function734b90(bool& result);
    bool SetGraphVariableInt(const BSFixedString& name, std::int32_t value);
};

class NiAVObject;

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSinkAnimationGraph, public IAnimationGraphManagerHolder
{
public:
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
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual NiAVObject* GetCurrent3D(bool firstPerson);

    NiAVObject* Get3D2() const;

    // 40
    std::uint8_t unk40[0x20];
    // 60
    TESObjectCELL* parentCell;
    // 68
    std::uint8_t unk68[0x38];
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR spans 0xA0 bytes");

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0
};

enum class KNOCK_STATE_ENUM : std::uint32_t
{
    kExplodeLeadIn = 2
};

struct ActorState1
{
    std::uint32_t    unk00 : 14;
    SIT_SLEEP_STATE  sitSleepState : 4;
    std::uint32_t    flyState : 3;
    std::uint32_t    lifeState : 4;
    KNOCK_STATE_ENUM knockState : 3;
    std::uint32_t    meleeAttackState : 4;
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 is one word");

class AIProcess;

class TESRace
{
public:
    // 000
    std::uint8_t unk000[0x108];
    // 108
    std::uint32_t unk108;
};

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

struct CollisionFilterInfo
{
    explicit CollisionFilterInfo(std::uint32_t info) :
        value(info)
    {}

    // The collision group in the upper half of the filter word.
    std::uint16_t GetGroup() const { return static_cast<std::uint16_t>(value >> 16); }

    std::uint32_t value;  // 00
};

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

    // Puts the actor into a knock state.
    void SetKnockState(KNOCK_STATE_ENUM state) { actorState1.knockState = state; }

    SIT_SLEEP_STATE GetSitSleepState() const { return actorState1.sitSleepState; }

    // 08
    ActorState1 actorState1;
    // 0C
    std::uint32_t actorState2;
};
static_assert(sizeof(ActorState) == 0x10, "ActorState spans 0x10 bytes");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    virtual void Slot70();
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
    virtual bool Slot099(bool unk);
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
    virtual void SlotC3();
    virtual void SlotC4();
    virtual bool Slot0C5();

    bool Function687a40();
    bool Function6a03b0();
    bhkCharacterController* GetCharController();
    void StopInteractingQuick(bool unk);
    CollisionFilterInfo GetCollisionFilterInfo();
    void Function6c7cb0(std::int32_t unk);
    void Function7360d0();
    void Function69fc00(float stagger, const void* unk);

    // D0
    std::uint8_t unkD0[0x28];
    // F8
    AIProcess* currentProcess;
    // 100
    std::uint8_t unk100[0xF8];
    // 1F8
    TESRace* race;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor currentProcess offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor race offset");

class PlayerCharacter : public Actor
{
public:
    static PlayerCharacter* singleton;
};

class TaskQueueInterface
{
public:
    // The queue the game hands deferred actor work to.
    static TaskQueueInterface* GetSingleton() { return singleton; }

    static bool ShouldUseTaskQueue();
    void QueueActorKnockExplosion(Actor* actor, float x, float y, float z, float magnitude);

    static TaskQueueInterface* singleton;
};

struct MiddleLowProcessData;

struct MiddleHighProcessData
{
    // 000
    std::uint8_t unk000[0x258];
    // 258
    bhkRagdollPenetrationUtil* penetrationDetectUtil;
};

struct HighProcessData;

class AIProcess
{
public:
    void KnockExplosion(Actor* actor, const NiPoint3& location, float magnitude);  // compared: 0x7237c0
    void ClearMuzzleFlashes();
    void UpdateTimeBits();
    std::int32_t Function6f6470();

    // 000
    MiddleLowProcessData* middleLow;
    // 008
    MiddleHighProcessData* middleHigh;
    // 010
    HighProcessData* high;
    // 018
    std::uint8_t unk018[0x128];
};
static_assert(offsetof(AIProcess, middleHigh) == 0x8, "AIProcess middleHigh offset");
static_assert(sizeof(AIProcess) == 0x140, "AIProcess spans 0x140 bytes");

constexpr float kHavokToSkyrim = 69.99125f;
constexpr float kSkyrimToHavok = 0.0142875f;
