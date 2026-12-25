// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StopMountCameraHandler, StopMountCameraHandler::Handle: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix, slot 1 of the class vftable
// IHandlerFunctor, IHandlerFunctor::~IHandlerFunctor, a_handler, a_parameter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the handler interface of RE/I/IHandlerFunctor.h, reduced to its slots
// IHandlerFunctor::Handle: CRASHLOGGER_PDB(59818@2026.10.24); the slot carries the name CrashLogger gives the overrides
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, ActorState, ActorState1, ObjectRefHandle, AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// ActorState::actorState1, ActorState1::sitSleepState, SIT_SLEEP_STATE, SIT_SLEEP_STATE::kNormal, SIT_SLEEP_STATE::kWantToStand, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/A/ActorState.h and RE/A/Actor.h, both 8 bytes later in this build than NG gives for the older layout
// ActorState::~ActorState, ActorState::Slot01 to ActorState::Slot13, ActorState::Slot14, a_sitSleepState: GUESS(low); virtual slots, numbered in hex, whose names are unknown
// Actor::Function6af250: GUESS(low); the merged unit skyrim_shared/actors/Character_6af250.h names it on Character
// Actor::Function6d25c0: GUESS(low); a placeholder name for the callee
// AIProcess::Function7246a0, a_subject, a_furniture, a_value: GUESS(low); a placeholder name; the merged unit unmapped/support/PairedStopHandler_7ce2f0.h declares the callee on a placeholder class, while here the object is the process member of the actor; it takes the reference handle by address
// g_invalidHandle219e55c: GUESS(low); the empty handle value, named as in the merged unit skyrim/controls/ActionActivateDoneHandler_7ce180.h
// ObjectRefHandle::handle, ActorState1::unk00, ActorState1::unk18, Actor::unk00, Actor::unkD0, none, process: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString;
class Actor;

struct ObjectRefHandle
{
    std::uint32_t handle;  // 00
};

extern const std::uint32_t g_invalidHandle219e55c;

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0,
    kWantToStand = 4
};

struct ActorState1
{
    std::uint32_t   unk00 : 14;         // 0:00
    SIT_SLEEP_STATE sitSleepState : 4;  // 0:14
    std::uint32_t   unk18 : 14;         // 0:18
};

class ActorState
{
public:
    virtual ~ActorState();                                         // 00
    virtual void Slot01();                                         // 01
    virtual void Slot02();                                         // 02
    virtual void Slot03();                                         // 03
    virtual void Slot04();                                         // 04
    virtual void Slot05();                                         // 05
    virtual void Slot06();                                         // 06
    virtual void Slot07();                                         // 07
    virtual void Slot08();                                         // 08
    virtual void Slot09();                                         // 09
    virtual void Slot0A();                                         // 0A
    virtual void Slot0B();                                         // 0B
    virtual void Slot0C();                                         // 0C
    virtual void Slot0D();                                         // 0D
    virtual void Slot0E();                                         // 0E
    virtual void Slot0F();                                         // 0F
    virtual void Slot10();                                         // 10
    virtual void Slot11();                                         // 11
    virtual void Slot12();                                         // 12
    virtual void Slot13();                                         // 13
    virtual void Slot14(SIT_SLEEP_STATE a_sitSleepState);          // 14

    ActorState1 actorState1;  // 08
};

class AIProcess
{
public:
    void Function7246a0(Actor* a_subject, SIT_SLEEP_STATE a_sitSleepState, const ObjectRefHandle& a_furniture, std::int32_t a_value);  // compared callee: 0x7246a0
};

class Actor
{
public:
    int  Function6af250();  // compared callee: 0x6af250
    void Function6d25c0();  // compared callee: 0x6d25c0

    std::uint8_t unk00[0xC0];     // 00
    ActorState   actorState;      // C0
    std::uint8_t unkD0[0x28];     // D0
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, actorState) == 0xC0, "Actor::actorState offset");
static_assert(offsetof(Actor, actorState.actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

template <class Handler, class Parameter>
class IHandlerFunctor
{
public:
    virtual ~IHandlerFunctor();                                                 // 00
    virtual bool Handle(Handler& a_handler, const Parameter& a_parameter) = 0;  // 01
};

class StopMountCameraHandler : public IHandlerFunctor<Actor, BSFixedString>
{
public:
    bool Handle(Actor& a_handler, const BSFixedString& a_parameter) override;  // 01
};
