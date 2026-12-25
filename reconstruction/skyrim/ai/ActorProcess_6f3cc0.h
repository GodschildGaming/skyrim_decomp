// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_6f3cc0: GUESS(low) STANDIN; a view of ActorProcess
// middleLow, middleHigh, high, TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetPackageThatIsRunning: GUESS(low); the name the merged unit skyrim/ai/ActorProcess_6e9a50.h gives the callee
// Function6f3cc0, Slot00 to Slot3C, g_float17e2820, result, package, a_actor, a_target, a_arg3, a_arg4, a_arg5: GUESS(low)
#pragma once

class Actor;

class TESPackage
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
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual bool Slot3C(Actor* a_target, Actor* a_actor, void* a_arg3, float a_arg4, bool a_arg5);
};

extern const float g_float17e2820;

// The merged ActorProcess headers do not declare this member function; only the three levels are needed here.
class ActorProcess_6f3cc0
{
public:
    TESPackage* GetPackageThatIsRunning();  // callee at 0x6e9a80

    bool Function6f3cc0(Actor* a_actor, Actor* a_target);

    void* middleLow;   // 00
    void* middleHigh;  // 08
    void* high;        // 10
};
static_assert(sizeof(ActorProcess_6f3cc0) == 0x18, "the three levels of process data come first");
