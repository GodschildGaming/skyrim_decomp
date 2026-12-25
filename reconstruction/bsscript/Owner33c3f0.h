// Source exposure: mixed (pinned image listing, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations for the condition callback bindings.
// Adapted bodies: none in this file. The included Script_330e90.h discloses TESObjectREFR::GetBaseObject.
// Owner33c3f0, Owner33c3f0::Function33c3f0: STANDIN GUESS(low); a condition callback, whose class the merged ones call Script
// Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the query that the callback makes is declared
// Character::Function673c80: GUESS(low); the owner and name of the merged skyrim_shared/actors/Character_673c80.h, whose class has no base here
// g_format1838c70, g_format1838c80: GUESS(low)
// Actor, TESObjectREFR, ConditionFormType, g_double1829418: from bsscript/Script_330e90.h, labelled there
// ConsoleLog, Script_tls_0x600: from skyrim_shared/conditions/Script.h, labelled there
#pragma once

#include "Script_330e90.h"

extern const char g_format1838c70[];
extern const char g_format1838c80[];

class Character : public Actor
{
public:
    bool Function673c80();  // callee at 0x673c80
};

class Owner33c3f0
{
public:
    static bool Function33c3f0(TESObjectREFR* a_thisObj, void*, void*, double& a_result);  // compared: 0x33c3f0
};
