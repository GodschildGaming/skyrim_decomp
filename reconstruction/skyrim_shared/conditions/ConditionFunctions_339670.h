// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetActorCrimePlayerEnemy: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESObjectREFR, Actor, ExtraDataList, BSSimpleList, BSSimpleList::Node: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType, TESObjectREFR::extraList, BSSimpleList::empty, BSSimpleList::Node::item, BSSimpleList::Node::next, BSSimpleList::_listHead, Crime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A (RE/T/TESForm.h), extraList at 0x70 (RE/T/TESObjectREFR.h), the list head and empty test of RE/B/BSTList.h
// ExtraDataList::Function164df0: GUESS(low); declared as the merged unit skyrim_shared/extradata/ExtraDataList_163470.h declares it; the player crime list kept in the extra data, or null
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// g_double1829418: GUESS(low); as the merged unit bsscript/Script_330e90.h names it; the tolerance the result is tested against
// g_format1838160, g_format1838198: GUESS(low); the messages for a non-zero and for a zero result
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, ExtraDataList::unk00, a_thisObj, a_result, actor: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "Script.h"

template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        T     item;  // 00
        Node* next;  // 08
    };

    // Tells whether the list holds no item.
    bool empty() const { return !_listHead.next && !_listHead.item; }

    Node _listHead;  // 00
};

class Crime;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class ExtraDataList
{
public:
    BSSimpleList<Crime*>* Function164df0();  // compared callee: 0x164df0

    std::uint8_t unk00[0x18];  // 00
};

class Actor;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor();

    std::uint8_t  unk20[0x50];  // 20
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
};

// Returns this reference as an Actor when its form type says it is one, otherwise null.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

extern const char   g_format1838160[];
extern const char   g_format1838198[];
extern const double g_double1829418;

class ConditionFunctions
{
public:
    static bool GetActorCrimePlayerEnemy(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};
