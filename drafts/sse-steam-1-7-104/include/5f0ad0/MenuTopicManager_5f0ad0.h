// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing; this project's shared handle header; FNV sibling and F3 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the handle smart pointer copied from the shared header skyrim_shared/refs/BSPointerHandleLookup.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTopicManager, MenuTopicManager::EndDialogue, MenuTopicManager::Reset, Dialogue, selectedResponseNode, rootTopicInfo, lastSelectedDialogue, speaker, lastSpeaker, currentTopicInfo, lastTopicInfo, forceGoodbye, shutMenu, lineSkipped, canSkip, closeInProgress, currentResponse, unk50: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::SetDialogueWithPlayer, TESObjectREFR::PauseCurrentDialogue, TESObjectREFR::CreateRefHandle, TESForm::GetFormEditorID, TESForm::formFlags, TESForm::formType, FormType, ActorCharacter, Actor::IsInCombat, Actor::currentProcess, Node::item, Node::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::singleton: STANDIN GUESS(low); the global pointer other merged units bind under this name
// TESForm, TESObjectREFR, Actor, PlayerCharacter, AIProcess, TESTopicInfo, DialogueResponse: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, NiPointer, NiPointer::operator=, NiPointer::reset, NiPointer::get, BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the declarations of the shared header skyrim_shared/refs/BSPointerHandleLookup.h, here with the handle's copy operations written out
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C, NiPointer::ptr, BSPointerHandle::handle, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, BSPointerHandleLookup, BSPointerHandleLookup::Lookup: STANDIN GUESS(low); the names of the same shared header
// BSPointerHandleSmartPointer, HandleManager17ebe0, HandleManager17ebe0::GetSmartPointer: STANDIN GUESS(low); the names the same shared header gives these lookups
// SpeakerPointer, AsActor, ResponseNode, DialogueNode, kFlagDeleted, kFlagDisabled, ActorCause, TopicInfoMatch, TopicInfoMatch::topicInfo, BGSStoryTeller, UserEvents: GUESS(low)
// DebugPrint, g_walkawayTopicFormat, g_storyTeller21a36e8, g_userEvents32048d0, Function2e0620, Function98e450: GUESS(low)
// TESObjectREFR::ForwardRequest, TESObjectREFR::Function300c30, TESObjectREFR::Function300c60, TESObjectREFR::FinishDialogueSound, TESTopicInfo::Function3f2bb0, TESTopicInfo::Function5f2690, BGSStoryTeller::Function53bdd0: GUESS(low)
// Actor::Function6754b0, Actor::Function679460, Actor::Function67e0a0, Actor::Function6a2580, AIProcess::Function6e8240, AIProcess::Function6f2210, AIProcess::Function6f3370, AIProcess::Function6f4820, AIProcess::SetTalkingToPlayer, AIProcess::Function6f5ea0, AIProcess::Function726820: GUESS(low)
// SlotNN placeholder virtual slots, gapNN fields: GUESS(low) STANDIN
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The header's BSPointerHandle copy assignment and BSHandleRefObject::DecRefCount follow, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:132 (BSPointerHandle::operator=), src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount) (MIT); those bodies were not opened. The origin check reports BSPointerHandle::operator= as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:146 (MIT) and NiPointer::~NiPointer as similar to the two Sibling source lines (CC0-1.0); those files were not opened while drafting; nothing was adapted from them. The handle smart pointer and its lookup body are copied from this project's shared header skyrim_shared/refs/BSPointerHandleLookup.h, with the handle's copy constructor and copy assignment written out.
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

// The handle smart pointer below is this unit's own copy of the shared header
// skyrim_shared/refs/BSPointerHandleLookup.h; its handle has its own copy constructor and copy assignment.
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

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "BSHandleRefObject::refCount offset");

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(0x10 == sizeof(HandleEntry), "one handle table entry spans 16 bytes");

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

    NiPointer& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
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
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

// A handle names a reference through the handle table; copies go through its own copy operations.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : handle(0) {}
    BSPointerHandle(const BSPointerHandle& a_other) : handle(a_other.handle) {}

    BSPointerHandle& operator=(const BSPointerHandle& a_other)
    {
        handle = a_other.handle;
        return *this;
    }

    std::uint32_t handle;  // 00
};

// Points the output at the object the handle names, or at nothing when the handle is empty or stale.
// The body follows the listings of the lookups but is not compared: its register choice and block order
// differ. The managers below keep it visible so the compiler sees that the output's address is not kept,
// which the callers' code shows (they keep the pointer in a register across later calls and stores).
class BSPointerHandleLookup
{
public:
    template <class T>
    static bool Lookup(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_out.reset();
            }
        } else {
            a_out.reset();
        }
        return static_cast<bool>(a_out);
    }
};

template <class T>
class HandleManager17ebe0
{
public:
    using value_type = T;

    // noinline: own body at 0x17ebe0; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};

class AIProcess;
class Actor;
class DialogueResponse;
class PlayerCharacter;
class TESTopicInfo;
struct ActorCause;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E,
};

class TESForm
{
public:
    // record flags tested before the actor is told to resume
    enum : std::uint32_t
    {
        kFlagDeleted = 1u << 5,
        kFlagDisabled = 1u << 11,
    };

    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31();
    virtual const char* GetFormEditorID() const;  // 32
    virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();
    virtual void Slot39(); virtual void Slot3A();

    // 08
    std::uint8_t gap08[0x8];
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint8_t gap14[0x6];
    // 1A
    FormType formType;
    // 1B
    std::uint8_t gap1B[0x5];
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "flags word of a form");
static_assert(offsetof(TESForm, formType) == 0x1A, "type byte of a form");
static_assert(sizeof(TESForm) == 0x20, "size of the form base");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void FinishDialogueSound();  // 40
    virtual bool SetDialogueWithPlayer(bool a_inDialogue, bool a_forceGreet, TESTopicInfo* a_topicInfo);  // 41
    virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D();
    virtual void Slot4E();
    virtual void PauseCurrentDialogue();  // 4F

    BSPointerHandle<TESObjectREFR> CreateRefHandle();
    void ForwardRequest(TESTopicInfo* a_topicInfo);
    void Function300c30(ActorCause* a_cause);
    void Function300c60(ActorCause* a_cause);

    std::uint8_t gap30[0x68];  // 30
};
static_assert(sizeof(TESObjectREFR) == 0x98, "size of a reference");

class Actor : public TESObjectREFR
{
public:
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55();
    virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B();
    virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61();
    virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D();
    virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73();
    virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78(); virtual void Slot79();
    virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F();
    virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85();
    virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B();
    virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91();
    virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97();
    virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D();
    virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1(); virtual void SlotA2(); virtual void SlotA3();
    virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9();
    virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF();
    virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA(); virtual void SlotBB();
    virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1();
    virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7();
    virtual void SlotC8(); virtual void SlotC9(); virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD();
    virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3();
    virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8(); virtual void SlotD9();
    virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD(); virtual void SlotDE(); virtual void SlotDF();
    virtual void SlotE0(); virtual void SlotE1(); virtual void SlotE2();
    virtual bool IsInCombat() const;  // E3

    bool Function6754b0() const;
    bool Function679460(bool a_flag);
    void Function67e0a0();
    void Function6a2580(PlayerCharacter* a_player);

    std::uint8_t gap98[0x60];   // 98
    AIProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "process pointer of an actor");

class PlayerCharacter : public Actor
{
public:
    static PlayerCharacter* singleton;
};

class AIProcess
{
public:
    bool Function6e8240(Actor* a_actor, bool a_flag);
    void* Function6f2210() const;
    void Function6f3370(Actor* a_actor, bool a_flag, std::uint32_t a_mode);
    void Function6f4820(Actor* a_actor, std::uint32_t a_type, std::uint32_t a_subtype, TESTopicInfo* a_topicInfo);
    void SetTalkingToPlayer(bool a_talking);
    void Function6f5ea0(float a_delay);
    void Function726820(Actor* a_actor);
};

class TESTopicInfo : public TESForm
{
public:
    void Function3f2bb0(std::uint32_t a_mode, BSPointerHandle<TESObjectREFR> a_speaker, bool a_flag);
    TESTopicInfo* Function5f2690();
};

struct TopicInfoMatch
{
    std::uint8_t gap00[0x20];  // 00
    TESTopicInfo* topicInfo;   // 20
};
static_assert(offsetof(TopicInfoMatch, topicInfo) == 0x20, "topic info of a match");

class BGSStoryTeller
{
public:
    TopicInfoMatch* Function53bdd0(std::uint32_t a_type, std::uint32_t a_subtype, TESObjectREFR* a_speaker, TESObjectREFR* a_target, void* a_extra1, void* a_extra2);
};

class UserEvents;

extern BGSStoryTeller* g_storyTeller21a36e8;  // external
extern UserEvents* g_userEvents32048d0;       // external
// external: format printed when a walk-away topic starts.
extern const char g_walkawayTopicFormat[];    // external

// external: prints a formatted debug line.
void DebugPrint(const char* a_format, ...);  // external
// external: advances the open dialogue.
void Function2e0620();  // external
// external
void Function98e450();  // external

// Holds the reference a handle names; the image looks it up through 0x17ebe0.
using SpeakerPointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// Returns the reference as an actor when its form type is the character type.
inline Actor* AsActor(TESObjectREFR* a_ref)
{
    Actor* actor = nullptr;
    if (a_ref && a_ref->formType == FormType::ActorCharacter) {
        actor = static_cast<Actor*>(a_ref);
    }
    return actor;
}

class MenuTopicManager
{
public:
    template <class T>
    struct Node
    {
        T item;      // 00
        Node* next;  // 08
    };
    using ResponseNode = Node<DialogueResponse*>;

    struct Dialogue
    {
        // 00
        std::uint8_t gap00[0x40];
        // 40
        ResponseNode* currentResponse;
        // 48
        std::uint8_t gap48[0x8];
        // 50
        void* unk50;
    };
    using DialogueNode = Node<Dialogue*>;

    void EndDialogue(TESObjectREFR* a_target, bool a_releaseInput);  // compared: 0x5f0ad0
    void Reset();  // external

    std::uint8_t gap00[0x18];                   // 00
    DialogueNode* selectedResponseNode;         // 18
    std::uint8_t gap20[0x10];                   // 20
    TESTopicInfo* rootTopicInfo;                // 30
    Dialogue* lastSelectedDialogue;             // 38
    std::uint8_t gap40[0x28];                   // 40
    BSPointerHandle<TESObjectREFR> speaker;     // 68
    BSPointerHandle<TESObjectREFR> lastSpeaker; // 6C
    TESTopicInfo* currentTopicInfo;             // 70
    TESTopicInfo* lastTopicInfo;                // 78
    std::uint8_t gap80[0x32];                   // 80
    bool forceGoodbye;                          // B2
    bool shutMenu;                              // B3
    std::uint8_t gapB4[0x5];                    // B4
    bool lineSkipped;                           // B9
    bool canSkip;                               // BA
    bool closeInProgress;                       // BB
};
static_assert(offsetof(MenuTopicManager::Dialogue, currentResponse) == 0x40, "response cursor of a dialogue");
static_assert(offsetof(MenuTopicManager::Dialogue, unk50) == 0x50, "topic word of a dialogue");
static_assert(offsetof(MenuTopicManager, selectedResponseNode) == 0x18, "selected node");
static_assert(offsetof(MenuTopicManager, rootTopicInfo) == 0x30, "root topic info");
static_assert(offsetof(MenuTopicManager, speaker) == 0x68, "speaker handle");
static_assert(offsetof(MenuTopicManager, currentTopicInfo) == 0x70, "current topic info");
static_assert(offsetof(MenuTopicManager, forceGoodbye) == 0xB2, "goodbye flag");
static_assert(offsetof(MenuTopicManager, closeInProgress) == 0xBB, "closing flag");
