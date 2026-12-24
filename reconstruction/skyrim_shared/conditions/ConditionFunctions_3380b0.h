// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetPCMiscStat: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the string pointer is declared
// BSFixedString::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the string pointer of RE/B/BSFixedString.h
// BSFixedString::~BSFixedString: GUESS(medium); the string release at 0xeb1100, as in the merged unit bsscript/ConsoleFunctions_375440.h
// ClassTypeLeaf17eed0, ClassTypeLeaf17eed0::QClassType: GUESS(low) STANDIN; named as in the merged units unmapped/leaves/ClassTypeLeaf17eed0.h and bsinput/ButtonEvent_cfb060.h (a function-local static string)
// Obj24a600: STANDIN GUESS(low); named as in the merged header unmapped/support/Obj24a600.h, with its key held as a string here
// Obj24a600::Lookup, Obj24a600::key, a_value: GUESS(low); presumably finds the value stored for the name, as the merged header unmapped/support/Obj24a600.h declares it
// Function24a510, a_scope: GUESS(low); named as in the merged unit skyrim_shared/saveload/BGSSaveGameBuffer_665490.cpp but with C++ linkage; presumably hands every misc stat to the visitor
// MiscStatFinder: STANDIN GUESS(low); a visitor that keeps the name of the stat with the wanted number
// MiscStatFinder::MiscStatFinder, MiscStatFinder::Visit, MiscStatFinder::name, MiscStatFinder::statId, a_id: GUESS(low)
// g_format1837f18, g_format1837f38, a_param1, a_result, value, finder: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"

class BSFixedString
{
public:
    ~BSFixedString();  // compared callee: 0xeb1100

    const char* _data = nullptr;  // 00
};

class ClassTypeLeaf17eed0
{
public:
    static const BSFixedString& QClassType();  // compared callee: 0x17eed0
};

class Obj24a600
{
public:
    // The image converts the value it gets as a signed number, so it is declared signed here.
    bool Lookup(std::int32_t* a_value) const;  // compared callee: 0x24a600

    BSFixedString key;  // 00
};

// Visits the misc stats and keeps the name of the one with the wanted number.
class MiscStatFinder
{
public:
    // Starts with no name, looking for the given stat number.
    explicit MiscStatFinder(std::uint32_t a_id) :
        statId(a_id)
    {}

    virtual std::int32_t Visit();  // 00

    Obj24a600     name;    // 08
    std::uint32_t statId;  // 10
};
static_assert(offsetof(MiscStatFinder, statId) == 0x10, "MiscStatFinder::statId offset");

// Declared with C++ linkage, unlike the merged extern "C" declaration: the image keeps the finder alive across the call
// as if it may throw.
void Function24a510(void* a_scope);  // compared callee: 0x24a510

extern const char g_format1837f18[];
extern const char g_format1837f38[];

class ConditionFunctions
{
public:
    static bool GetPCMiscStat(TESObjectREFR*, void* a_param1, void*, double& a_result);
};
