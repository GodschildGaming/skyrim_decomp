// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through BSFixedString.h).
// Code origin: original; the static objects are declared with the types the run-time type information records.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBlackboardKeyBase, CombatBlackboardKey, BSTTuple, TESObjectREFR, AITimer, AITimeStamp: EXE_RTTI
// CombatBlackboardKeyBase::~CombatBlackboardKeyBase: GUESS(low); the function at 0x810230, which other units know by a placeholder
// CombatBlackboardKeyBase::GetObjectSize, CreateObject, DestroyObject, GetName, SaveObject, LoadObject: CRASHLOGGER_PDB(59818@2026.10.24); the parameter types are guesses
// BGSSaveGameBuffer, BGSLoadGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBlackboardKey::name: GUESS(low); the start-up code fills it from a text
// a_object, a_buffer: GUESS(low)
#pragma once

#include <cstdint>

#include "../../../bscore/BSFixedString.h"

class AITimer;
class AITimeStamp;
class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class TESObjectREFR;

template <class First, class Second>
struct BSTTuple;

// The base of every combat blackboard key: what the blackboard needs to know about an entry of any type.
// The CrashLogger layout puts the name in this class. It is declared in the derived key here, because the
// compared exit functions release the name before they call this class's destructor.
class CombatBlackboardKeyBase
{
public:
    // callee at 0x810230, not compared here
    virtual ~CombatBlackboardKeyBase();  // 00

    virtual std::uint32_t GetObjectSize() = 0;                                        // 01
    virtual void CreateObject(void* a_object) = 0;                                    // 02
    virtual void DestroyObject(void* a_object) = 0;                                   // 03
    virtual const BSFixedString& GetName() = 0;                                       // 04
    virtual void SaveObject(BGSSaveGameBuffer* a_buffer, const void* a_object) = 0;   // 05
    virtual void LoadObject(BGSLoadGameBuffer* a_buffer, void* a_object) = 0;         // 06
};

// The key of one combat blackboard entry. Value is the type of the entry, which the key does not hold.
template <class Value>
class CombatBlackboardKey : public CombatBlackboardKeyBase
{
public:
    std::uint32_t GetObjectSize() override;                                        // 01
    void CreateObject(void* a_object) override;                                    // 02
    void DestroyObject(void* a_object) override;                                   // 03
    const BSFixedString& GetName() override;                                       // 04
    void SaveObject(BGSSaveGameBuffer* a_buffer, const void* a_object) override;   // 05
    void LoadObject(BGSLoadGameBuffer* a_buffer, void* a_object) override;         // 06

    BSFixedString name;  // 08
};
static_assert(sizeof(CombatBlackboardKey<float>) == 0x10, "a blackboard key is a table pointer and a name");
