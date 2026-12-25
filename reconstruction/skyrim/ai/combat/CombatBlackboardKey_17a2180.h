// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; through BSFixedString.h, community declarations).
// Code origin: original; the static object has the type of the vftable its initialiser 0xaf0f0 stores, as the run-time type information names it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBlackboardKey, AITimeStamp: EXE_RTTI
// CombatBlackboardKeyBase: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view without the name
// name: CRASHLOGGER_PDB(59818@2026.10.24)
// a_name, T, g_keyName195b6b0: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header, labelled there
#pragma once

#include <cstddef>

#include "../../../bscore/BSFixedString.h"

class AITimeStamp;

// Partial views: both classes have more virtual functions than the destructor. The PDB puts the name in the base. Here
// it belongs to the template, because the destructor of the base leaves it alone.
class CombatBlackboardKeyBase
{
public:
    virtual ~CombatBlackboardKeyBase();  // body at 0x810230
};

// A named entry of the combat blackboard, for values of one type.
template <class T>
class CombatBlackboardKey : public CombatBlackboardKeyBase
{
public:
    explicit CombatBlackboardKey(const char* a_name);

    BSFixedString name;  // 08
};
static_assert(offsetof(CombatBlackboardKey<AITimeStamp>, name) == 0x08, "CombatBlackboardKey::name offset");
static_assert(sizeof(CombatBlackboardKey<AITimeStamp>) == 0x10, "CombatBlackboardKey size");

extern const char g_keyName195b6b0[];  // the text the initialiser 0xaf0f0 passes
