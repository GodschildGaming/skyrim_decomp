// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsPlayerInRegion: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESObjectREFR, Actor, PlayerCharacter, TESObjectCELL, TESRegionList, BSSimpleList, BSSimpleList::Node: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::Region, TESForm::formType, TESObjectREFR::parentCell, TESRegion, BSSimpleList::_listHead, BSSimpleList::Node::item, BSSimpleList::Node::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A (RE/T/TESForm.h), parentCell at 0x60 (RE/T/TESObjectREFR.h), the region list a polymorphic BSSimpleList of regions (RE/T/TESRegionList.h, RE/B/BSTList.h)
// TESObjectCELL::GetRegionList: CRASHLOGGER_PDB(59818@2026.10.24); declared as the merged unit skyrim_shared/world/TESObjectCELL_2bec60.h declares it
// g_player3230778: GUESS(low); the spelling of the merged units bsscript/Actor_6abc00.h and bsscript/Actor_9ff9b0.h
// g_emptyText1b58020: GUESS(low); the empty text as the merged units name it
// g_text1839bb8: GUESS(low); the word printed for a zero result
// g_format1839bc0: GUESS(low); the format the console line is printed with
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, TESRegionList::unk18, a_param1, a_result, list, node, player, region, regions: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// Recipe: reconstruction/recipes/o2-fpfast.json
#pragma once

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

    Node _listHead;  // 00
};

enum class FormType : std::uint8_t
{
    Region = 0x3A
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

class TESRegion;

class TESRegionList : public BSSimpleList<TESRegion*>
{
public:
    virtual ~TESRegionList();  // 00

    std::uint8_t unk18[0x8];  // 18
};
static_assert(sizeof(TESRegionList) == 0x20, "TESRegionList size");

class TESObjectCELL
{
public:
    TESRegionList* GetRegionList(bool);  // compared callee: 0x2bec60
};

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t   unk20[0x40];  // 20
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

class Actor : public TESObjectREFR
{
};

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;
extern const char       g_emptyText1b58020[];
extern const char       g_text1839bb8[];
extern const char       g_format1839bc0[];

class ConditionFunctions
{
public:
    static bool IsPlayerInRegion(TESObjectREFR*, void* a_param1, void*, double& a_result);
};
