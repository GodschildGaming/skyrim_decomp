// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatManager::StopCombatWithActor: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only combatGroups is declared
// CombatManager::combatGroups: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x00 (RE/C/CombatManager.h)
// NiTPrimitiveArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NiTArray layout with its virtual destructor (RE/N/NiTArray.h)
// NiTPrimitiveArray::_data, NiTPrimitiveArray::_capacity, NiTPrimitiveArray::_freeIdx, NiTPrimitiveArray::_size, NiTPrimitiveArray::_growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x08, 0x10, 0x12, 0x14 and 0x16
// CombatGroup, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); passed through only
// CombatGroup::Function818bd0: GUESS(low); the callee at 0x818bd0, called on each group with the actor; the merged unit skyrim_shared/actors/PlayerCharacter_69f950.cpp declares it without the parameter, but the image passes the actor in the second argument register and the callee reads it
// a_subject, group, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

class CombatGroup
{
public:
    void Function818bd0(Actor* a_subject);  // callee at 0x818bd0
};

template <class T>
class NiTPrimitiveArray
{
public:
    virtual ~NiTPrimitiveArray();  // 00

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};
static_assert(offsetof(NiTPrimitiveArray<CombatGroup*>, _data) == 0x08, "NiTPrimitiveArray::_data offset");
static_assert(offsetof(NiTPrimitiveArray<CombatGroup*>, _freeIdx) == 0x12, "NiTPrimitiveArray::_freeIdx offset");
static_assert(sizeof(NiTPrimitiveArray<CombatGroup*>) == 0x18, "NiTPrimitiveArray size");

class CombatManager
{
public:
    void StopCombatWithActor(Actor* a_subject);  // compared: 0x8522a0

    NiTPrimitiveArray<CombatGroup*> combatGroups;  // 00
};
static_assert(offsetof(CombatManager, combatGroups) == 0x00, "CombatManager::combatGroups offset");
