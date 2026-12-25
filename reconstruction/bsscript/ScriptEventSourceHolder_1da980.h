// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling source f3_decomp and fnv_decomp, cited for a resemblance only; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53; BSHandleRefObject::IncRefCount resembles it (CC0-1.0; found by the project's origin check during review)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18; BSHandleRefObject::DecRefCount resembles it (CC0-1.0; found by the project's origin check during review)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_4_o2.cpp:902; NiPointer::NiPointer resembles it (CC0-1.0; found by the project's origin check during review)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963; NiPointer::~NiPointer resembles it (CC0-1.0; found by the project's origin check during review)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513; NiPointer::~NiPointer resembles it (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535; NiPointer::~NiPointer resembles it (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// ScriptEventSourceHolder, ScriptEventSourceHolder::SendOpenCloseEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// a_ref, a_activeRef, a_isOpened: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameters of SendOpenCloseEvent in RE/S/ScriptEventSourceHolder.h, which also gives the base order and the event type names
// ScriptEventSourceHolder::ScriptEventSourceHolder, ScriptEventSourceHolder::~ScriptEventSourceHolder: GUESS(low)
// TESOpenCloseEvent, TESOpenCloseEvent::ref, TESOpenCloseEvent::activeRef, TESOpenCloseEvent::opened: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/T/TESOpenCloseEvent.h
// BSTEventSource, BSTEventSink, BSTArray, BSSpinLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged unit bsscript/ScriptEventSourceHolder_1da8f0.h, which does not declare the callee
// BSTEventSource::SendEvent, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sinks, pendingRegisters, pendingUnregisters, lock, notifying, data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, BSHandleRefObject::~BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, TESForm, TESForm::~TESForm, TESObjectREFR, NiPointer, NiPointer::NiPointer, NiPointer::~NiPointer, NiPointer::_ptr, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// owningThread, lockCount, unk0C, unk14, unk51, unk52, unk54, TESForm::unk08, BSHandleRefObject::refCount, next, event: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // Adds one reference; the count is shared across threads.
    void IncRefCount()
    {
        _InterlockedIncrement(&refCount);  // other threads change the count too, so it is updated atomically
    }

    // Gives one reference back and deletes the object with the last one.
    void DecRefCount()
    {
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {  // other threads change the count too, so it is updated atomically
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    volatile long refCount;  // volatile: changed only through the interlocked intrinsics
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "BSHandleRefObject::refCount offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

template <class T>
class NiPointer
{
public:
    // Takes a reference of its own to the other pointer's object. The pointer is stored again after the
    // count goes up, as the image does.
    NiPointer(const NiPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        T* const next = a_rhs._ptr;
        if (next) {
            next->IncRefCount();
        }
        _ptr = next;
    }

    // Gives the reference back.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

private:
    T* _ptr;  // 00
};

struct TESOpenCloseEvent
{
    NiPointer<TESObjectREFR> ref;        // 00
    NiPointer<TESObjectREFR> activeRef;  // 08
    bool                     opened;     // 10
};
static_assert(sizeof(TESOpenCloseEvent) == 0x18, "TESOpenCloseEvent size");

struct BGSEventProcessedEvent;
struct TESActivateEvent;
struct TESActiveEffectApplyRemoveEvent;
struct TESActorLocationChangeEvent;
struct TESBookReadEvent;
struct TESCellAttachDetachEvent;
struct TESCellFullyLoadedEvent;
struct TESCellReadyToApplyDecalsEvent;
struct TESCombatEvent;
struct TESContainerChangedEvent;
struct TESDeathEvent;
struct TESDestructionStageChangedEvent;
struct TESEnterBleedoutEvent;
struct TESEquipEvent;
struct TESFastTravelEndEvent;
struct TESFormDeleteEvent;
struct TESFurnitureEvent;
struct TESGrabReleaseEvent;
struct TESHitEvent;
struct TESInitScriptEvent;
struct TESLoadGameEvent;
struct TESLockChangedEvent;
struct TESMagicEffectApplyEvent;
struct TESMagicWardHitEvent;
struct TESMoveAttachDetachEvent;
struct TESObjectLoadedEvent;
struct TESObjectREFRTranslationEvent;
struct TESPackageEvent;
struct TESPerkEntryRunEvent;
struct TESPlayerBowShotEvent;
struct TESQuestInitEvent;
struct TESQuestStageEvent;
struct TESQuestStageItemDoneEvent;
struct TESQuestStartStopEvent;
struct TESResetEvent;
struct TESResolveNPCTemplatesEvent;
struct TESSceneActionEvent;
struct TESSceneEvent;
struct TESScenePhaseEvent;
struct TESSellEvent;
struct TESSleepStartEvent;
struct TESSleepStopEvent;
struct TESSpellCastEvent;
struct TESSwitchRaceCompleteEvent;
struct TESTopicInfoEvent;
struct TESTrackedStatsEvent;
struct TESTrapHitEvent;
struct TESTriggerEnterEvent;
struct TESTriggerEvent;
struct TESTriggerLeaveEvent;
struct TESUniqueIDChangeEvent;
struct TESWaitStartEvent;
struct TESWaitStopEvent;

template <class Event>
class BSTEventSink;

template <class T>
struct BSTArray
{
    T*            data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;
    std::uint32_t unk14;
};

struct BSSpinLock
{
    std::uint32_t owningThread;
    std::uint32_t lockCount;
};

// One event source: its registered sinks, the sinks waiting to be added or removed while an event
// is being sent, and the lock that guards them.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // compared callee: 0x1da520, for TESOpenCloseEvent

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
    std::uint8_t                   unk51;               // 51
    std::uint16_t                  unk52;               // 52
    std::uint32_t                  unk54;               // 54
};
static_assert(sizeof(BSTEventSource<TESOpenCloseEvent>) == 0x58, "event source size");

// The script-facing game event sources, one base per event kind.
class ScriptEventSourceHolder :
    public BSTEventSource<BGSEventProcessedEvent>,
    public BSTEventSource<TESActivateEvent>,
    public BSTEventSource<TESActiveEffectApplyRemoveEvent>,
    public BSTEventSource<TESActorLocationChangeEvent>,
    public BSTEventSource<TESBookReadEvent>,
    public BSTEventSource<TESCellAttachDetachEvent>,
    public BSTEventSource<TESCellFullyLoadedEvent>,
    public BSTEventSource<TESCellReadyToApplyDecalsEvent>,
    public BSTEventSource<TESCombatEvent>,
    public BSTEventSource<TESContainerChangedEvent>,
    public BSTEventSource<TESDeathEvent>,
    public BSTEventSource<TESDestructionStageChangedEvent>,
    public BSTEventSource<TESEnterBleedoutEvent>,
    public BSTEventSource<TESEquipEvent>,
    public BSTEventSource<TESFormDeleteEvent>,
    public BSTEventSource<TESFurnitureEvent>,
    public BSTEventSource<TESGrabReleaseEvent>,
    public BSTEventSource<TESHitEvent>,
    public BSTEventSource<TESInitScriptEvent>,
    public BSTEventSource<TESLoadGameEvent>,
    public BSTEventSource<TESLockChangedEvent>,
    public BSTEventSource<TESMagicEffectApplyEvent>,
    public BSTEventSource<TESMagicWardHitEvent>,
    public BSTEventSource<TESMoveAttachDetachEvent>,
    public BSTEventSource<TESObjectLoadedEvent>,
    public BSTEventSource<TESObjectREFRTranslationEvent>,
    public BSTEventSource<TESOpenCloseEvent>,
    public BSTEventSource<TESPackageEvent>,
    public BSTEventSource<TESPerkEntryRunEvent>,
    public BSTEventSource<TESQuestInitEvent>,
    public BSTEventSource<TESQuestStageEvent>,
    public BSTEventSource<TESQuestStageItemDoneEvent>,
    public BSTEventSource<TESQuestStartStopEvent>,
    public BSTEventSource<TESResetEvent>,
    public BSTEventSource<TESResolveNPCTemplatesEvent>,
    public BSTEventSource<TESSceneEvent>,
    public BSTEventSource<TESSceneActionEvent>,
    public BSTEventSource<TESScenePhaseEvent>,
    public BSTEventSource<TESSellEvent>,
    public BSTEventSource<TESSleepStartEvent>,
    public BSTEventSource<TESSleepStopEvent>,
    public BSTEventSource<TESSpellCastEvent>,
    public BSTEventSource<TESPlayerBowShotEvent>,
    public BSTEventSource<TESTopicInfoEvent>,
    public BSTEventSource<TESTrackedStatsEvent>,
    public BSTEventSource<TESTrapHitEvent>,
    public BSTEventSource<TESTriggerEvent>,
    public BSTEventSource<TESTriggerEnterEvent>,
    public BSTEventSource<TESTriggerLeaveEvent>,
    public BSTEventSource<TESUniqueIDChangeEvent>,
    public BSTEventSource<TESWaitStartEvent>,
    public BSTEventSource<TESWaitStopEvent>,
    public BSTEventSource<TESSwitchRaceCompleteEvent>,
    public BSTEventSource<TESFastTravelEndEvent>
{
public:
    ScriptEventSourceHolder();
    ~ScriptEventSourceHolder();

    void SendOpenCloseEvent(const NiPointer<TESObjectREFR>& a_ref, const NiPointer<TESObjectREFR>& a_activeRef, bool a_isOpened);
};
static_assert(sizeof(ScriptEventSourceHolder) == 0x1290, "holder size");
