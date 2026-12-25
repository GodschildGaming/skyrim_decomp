// Source exposure: mixed (community declarations; CrashLogger PDB names; the 2013 map's function name; the pinned image listing and its RTTI; this project's shared handle header; FNV sibling and F3 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the handle smart pointer copied from the shared header skyrim_shared/refs/BSPointerHandleLookup.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, AIProcess::SetupSpecialIdle, AIProcess::StopCurrentIdle, AIProcess::middleLow, AIProcess::middleHigh, AIProcess::high, AIProcess::unk18, AIProcess::unk100, AIProcess::unk108, AIProcess::target, AIProcess::unk118: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::SetupSpecialIdle, AIProcess::StopCurrentIdle, HighProcessData::idleTimer, HighProcessData::currentProcessIdle, HighProcessData::unk350, HighProcessData::unk455, HighProcessData::unk456: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::SetupSpecialIdle: SYMBOLS(tesv-2013-map)
// HighProcessData, HighProcessData::idleTimer, HighProcessData::currentProcessIdle, HighProcessData::unk350, HighProcessData::unk354, MiddleLowProcessData, MiddleHighProcessData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESObjectREFR, Actor, PlayerCharacter, ActorState1, ActorState1::sitSleepState, ActorState1::flyState, ActorState1::lifeState, Actor::boolBits, TESCondition::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESIdleForm, TESIdleForm::conditions, TESIdleForm::animEventName, TESCondition, TESCondition::IsTrue, BSFixedString, BGSAction, BGSDefaultObjectManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput, ActionInput::source, ActionInput::target, ActionInput::action, ActionInput::unk20, ActionOutput, ActionOutput::result, ActionOutput::animEvent, ActionOutput::targetAnimEvent, ActionOutput::sequence, ActionOutput::animObjIdle, ActionOutput::sequenceIndex, BGSActionData, BGSActionData::flags, TESActionData, Setting, Setting::GetFloat, Setting::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCondition::IsTrue, BSFixedString::Copy, ActionInput, BGSDefaultObjectManager::GetDefaultObject: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::IsKnockedDown: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the task's symbol map binds this name at the callee
// TESActionData, BGSActionData: EXE_RTTI
// ActorState1::unk00, ActorState1::unk25, Actor::unk30, Actor::unkCC, Actor::CanPlayIdle673760, Actor::Function673d00, Actor::IsPostAnimationLocked, TESForm::unk18, TESIdleForm::unk28, TESIdleForm::unk58, TESIdleForm::PassesOwnConditions: GUESS(low)
// ActionInput::unk24, ActionOutput::unk14, ActionOutput::unk2C, BGSActionData::unk5C, Setting::unk00: GUESS(low)
// AIProcess::Function703360, AIProcess::SetIdleTimer, IdleTargetSource, IdleTargetSource::GetIdleTarget, SlotNN: GUESS(low)
// HighProcessData::unk000, HighProcessData::unk320, HighProcessData::unk34C, HighProcessData::unk457: GUESS(low)
// RefrDispatcher, RefrDispatcher::IsHandleBusy5503f0, g_refrDispatcher31df410, State31a5720, State31a5720::unk20, g_state31a5720, g_idleTimerGate323042c, g_setting209fb58, g_setting209fb70, kNullHandle, kSpecialActorID, kSpecialIdleID: GUESS(low)
// PlayerCharacter::singleton: STANDIN GUESS(low); the global pointer other merged units bind under this name
// RefrPointer17ed00, RefrPointer17ebe0, ObjectRefHandle: STANDIN GUESS(low); smart pointers filled through the 0x17ed00 and 0x17ebe0 lookups below
// BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, NiPointer, NiPointer::operator=, NiPointer::reset, NiPointer::get, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::GetSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the declarations of the shared header skyrim_shared/refs/BSPointerHandleLookup.h, copied into this unit
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C, NiPointer::ptr, BSPointerHandle::handle, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, BSPointerHandleLookup, BSPointerHandleLookup::Lookup: STANDIN GUESS(low); the names of the same shared header
// BSPointerHandleSmartPointer, HandleManager17ebe0, HandleManager17ebe0::GetSmartPointer: STANDIN GUESS(low); the names the same shared header gives these lookups
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The header's BSHandleRefObject::DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (MIT); that body was not opened. The handle smart pointer and its lookup body are copied from this project's shared header skyrim_shared/refs/BSPointerHandleLookup.h, with the release's decremented count named. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

// The handle smart pointer below is this unit's own copy of the shared header
// skyrim_shared/refs/BSPointerHandleLookup.h; its release keeps the decremented count in a named local.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    // Drops one reference; the object deletes itself once the counted bits reach zero.
    void DecRefCount()
    {
        // the count is shared across threads
        const std::uint32_t remaining = _InterlockedDecrement(&refCount);
        if ((remaining & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    // 08
    long refCount;
    // 0C
    std::uint32_t unk0C;
};
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "reference count follows the vtable pointer");

// One slot of the global handle table.
struct HandleEntry
{
    // 00
    std::uint32_t flags;
    // 04
    std::uint32_t unk04;
    // 08
    BSHandleRefObject* ptr;
};
static_assert(0x10 == sizeof(HandleEntry), "a handle table slot spans 0x10 bytes");

extern HandleEntry g_handleTable[];

// A reference-counting pointer. Assignment takes the new reference before it drops the old one.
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

    NiPointer& operator=(T* incoming)
    {
        T* const old = ptr;
        if (old != incoming) {
            if (incoming) {
                incoming->IncRefCount();
            }
            ptr = incoming;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

// Points the output at the object the handle names, or at nothing when the handle is empty or stale.
// Not compared; the body is the shared header's, kept visible as there.
class BSPointerHandleLookup
{
public:
    template <class T>
    static bool Lookup(const BSPointerHandle<T>& handleIn, NiPointer<T>& out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = handleIn.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(out.get()->refCount) >> kIndexShift) != index) {
                out.reset();
            }
        } else {
            out.reset();
        }
        return static_cast<bool>(out);
    }
};

template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // noinline: own body at 0x17ed00 (TESObjectREFR); the image calls it out of line
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& handleIn, NiPointer<T>& out)
    {
        return BSPointerHandleLookup::Lookup(handleIn, out);
    }
};

template <class T>
class HandleManager17ebe0
{
public:
    using value_type = T;

    // noinline: own body at 0x17ebe0, a second copy of the lookup; the image calls it out of line
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& handleIn, NiPointer<T>& out)
    {
        return BSPointerHandleLookup::Lookup(handleIn, out);
    }
};

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& handleIn)
    {
        Manager::GetSmartPointer(handleIn, *this);
    }
};

class BSFixedString
{
public:
    ~BSFixedString();

    void Copy(const BSFixedString& other);

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString holds one pointer");

class TESForm
{
public:
    virtual ~TESForm();

    std::uint32_t GetFormID() const { return formID; }

    // 08
    void* sourceFiles;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint8_t unk18[0x8];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm spans 0x20 bytes");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    BSPointerHandle<TESObjectREFR> CreateRefHandle();
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
// A smart pointer filled through the 0x17ed00 lookup that can later take another reference.
class RefrPointer17ed00 : public BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>
{
public:
    explicit RefrPointer17ed00(const ObjectRefHandle& handle) :
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>(handle)
    {}

    RefrPointer17ed00& operator=(const NiPointer<TESObjectREFR>& other)
    {
        if (get() != other.get()) {
            NiPointer<TESObjectREFR>::operator=(other.get());
        }
        return *this;
    }
};
using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class TESCondition
{
public:
    bool IsTrue(TESObjectREFR* subject, TESObjectREFR* other);

    void* head;  // 00
};

class TESIdleForm : public TESForm
{
public:
    // True unless the idle's own condition list rejects this pair of references.
    bool PassesOwnConditions(TESObjectREFR* runOn, TESObjectREFR* targetRef)
    {
        if (TESCondition* const rules = &conditions) {
            return rules->IsTrue(runOn, targetRef);
        }
        return true;
    }

    // 20
    TESCondition conditions;
    // 28
    std::uint8_t unk28[0x28];
    // 50
    BSFixedString animEventName;
    // 58
    std::uint8_t unk58[0x10];
};
static_assert(offsetof(TESIdleForm, conditions) == 0x20, "TESIdleForm conditions offset");
static_assert(offsetof(TESIdleForm, animEventName) == 0x50, "TESIdleForm animEventName offset");

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0,
    kIsSitting = 3,
    kIsSleeping = 7
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kRestrained = 6
};

struct ActorState1
{
    std::uint32_t    unk00 : 14;
    SIT_SLEEP_STATE  sitSleepState : 4;
    std::uint32_t    flyState : 3;
    ACTOR_LIFE_STATE lifeState : 4;
    std::uint32_t    unk25 : 7;
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 is one word");

class Actor : public TESObjectREFR
{
public:
    bool CanPlayIdle673760(TESIdleForm* idle);
    bool IsKnockedDown();
    bool Function673d00();

    SIT_SLEEP_STATE GetSitSleepState() const { return actorState1.sitSleepState; }
    ACTOR_LIFE_STATE GetLifeState() const { return actorState1.lifeState; }

    // Whether the actor is sitting or sleeping.
    bool IsSeatedOrInBed() const
    {
        switch (GetSitSleepState()) {
        case SIT_SLEEP_STATE::kIsSitting:
        case SIT_SLEEP_STATE::kIsSleeping:
            return true;
        default:
            return false;
        }
    }

    // The top bit of the actor's flag word.
    bool IsPostAnimationLocked() const { return ((boolBits >> 31) & 1) != 0; }

    // 30
    std::uint8_t unk30[0x98];
    // C8
    ActorState1 actorState1;
    // CC
    std::uint8_t unkCC[0x1C];
    // E8
    std::uint32_t boolBits;
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor actorState1 offset");
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor boolBits offset");

class PlayerCharacter : public Actor
{
public:
    static PlayerCharacter* singleton;
};

class BGSAction : public TESForm
{
};

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t id);
};

class ActionInput
{
public:
    ActionInput(std::uint32_t unk20, TESObjectREFR* source, BGSAction* action, TESObjectREFR* target);
    virtual ~ActionInput();  // 00

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    std::uint32_t  unk20;   // 20
    std::uint32_t  unk24;   // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

struct ActionOutput
{
    ActionOutput();

    BSFixedString      animEvent;        // 00
    BSFixedString      targetAnimEvent;  // 08
    std::int32_t       result;           // 10
    std::uint32_t      unk14;            // 14
    TESIdleForm*       sequence;         // 18
    const TESIdleForm* animObjIdle;      // 20
    std::uint32_t      sequenceIndex;    // 28
    std::uint32_t      unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    BGSActionData(std::uint32_t unk20, TESObjectREFR* source, BGSAction* action, TESObjectREFR* target) :
        ActionInput(unk20, source, action, target),
        flags(0)
    {}
    ~BGSActionData() override {}  // 00

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    TESActionData(std::uint32_t unk20, TESObjectREFR* source, BGSAction* action, TESObjectREFR* target) :
        BGSActionData(unk20, source, action, target)
    {}
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

class Setting
{
public:
    std::uint8_t unk00[0x08];  // 00
    float        data;         // 08

    // The setting's value read as a float.
    float GetFloat() const noexcept { return data; }
};

class RefrDispatcher
{
public:
    bool IsHandleBusy5503f0(const ObjectRefHandle& handle);
};

struct State31a5720
{
    std::uint8_t gap00[0x20];
    // 20
    std::int32_t unk20;
};

extern RefrDispatcher* g_refrDispatcher31df410;
extern State31a5720*   g_state31a5720;
extern std::uint32_t   g_idleTimerGate323042c;
extern Setting         g_setting209fb58;
extern Setting         g_setting209fb70;
extern std::uint32_t   kNullHandle;

struct MiddleLowProcessData;
struct MiddleHighProcessData;

struct HighProcessData
{
    // 000
    std::uint8_t unk000[0x31C];
    // 31C
    float idleTimer;
    // 320
    std::uint8_t unk320[0x28];
    // 348
    TESIdleForm* currentProcessIdle;
    // 350
    std::uint32_t unk350;
    // 354
    std::uint8_t unk354[0x101];
    // 455
    bool unk455;
    // 456
    bool unk456;
    // 457
    std::uint8_t unk457[0x21];
};
static_assert(offsetof(HighProcessData, idleTimer) == 0x31C, "HighProcessData idleTimer offset");
static_assert(offsetof(HighProcessData, currentProcessIdle) == 0x348, "HighProcessData currentProcessIdle offset");
static_assert(offsetof(HighProcessData, unk350) == 0x350, "HighProcessData unk350 offset");
static_assert(offsetof(HighProcessData, unk455) == 0x455, "HighProcessData unk455 offset");
static_assert(sizeof(HighProcessData) == 0x478, "HighProcessData spans 0x478 bytes");

// What the process keeps at 0x100: an object whose slot 0x2C names the reference an idle acts on.
class IdleTargetSource
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual TESObjectREFR* GetIdleTarget();  // 2C
};

// Whether the actor is in a state that lets a special idle start: not the player during the
// 0x31a5720 state 4, not a busy reference, sitting, sleeping or neither, not restrained without an
// idle, not post-animation locked and not knocked down.
inline bool CanStartSpecialIdle(Actor* actor, TESIdleForm* idle)
{
    if (actor == PlayerCharacter::singleton && g_state31a5720->unk20 == 4) {
        return false;
    }
    RefrDispatcher* dispatcher = g_refrDispatcher31df410;
    if (dispatcher->IsHandleBusy5503f0(actor->CreateRefHandle())) {
        return false;
    }
    if (!actor->IsSeatedOrInBed() && actor->GetSitSleepState() != SIT_SLEEP_STATE::kNormal) {
        return false;
    }
    if (actor->GetLifeState() == ACTOR_LIFE_STATE::kRestrained && !idle) {
        return false;
    }
    return !actor->IsPostAnimationLocked() && !actor->IsKnockedDown();
}

class AIProcess
{
public:
    bool SetupSpecialIdle(Actor* actor, std::uint32_t action, TESIdleForm* idle, bool checkConditions, bool skipStop, TESObjectREFR* idleTarget);  // compared: 0x6f0a20
    void StopCurrentIdle(Actor* actor, bool forceIdleStop);  // external
    bool Function703360(Actor* actor, std::uint32_t action, TESActionData* actionData, bool checkConditions);  // external

    // Sets the idle timer of a high process.
    void SetIdleTimer(float seconds)
    {
        if (high) {
            high->idleTimer = seconds;
        }
    }

    // 000
    MiddleLowProcessData* middleLow;
    // 008
    MiddleHighProcessData* middleHigh;
    // 010
    HighProcessData* high;
    // 018
    std::uint8_t unk18[0xE8];
    // 100
    IdleTargetSource* unk100;
    // 108
    std::uint8_t unk108[0xC];
    // 114
    ObjectRefHandle target;
    // 118
    std::uint8_t unk118[0x28];
};
static_assert(offsetof(AIProcess, high) == 0x10, "AIProcess high offset");
static_assert(offsetof(AIProcess, unk100) == 0x100, "AIProcess unk100 offset");
static_assert(offsetof(AIProcess, target) == 0x114, "AIProcess target offset");
static_assert(sizeof(AIProcess) == 0x140, "AIProcess spans 0x140 bytes");

constexpr std::uint32_t kSpecialActorID = 0x24280;
constexpr std::uint32_t kSpecialIdleID = 0xBB052;
