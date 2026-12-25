// Source exposure: mixed (the pinned image listing; Skyrim LE symbol map and CrashLogger PDB names through merged units; through the included headers, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptCalld86bf0, unk00, result, thisPtr, unk18, env, argCount: GUESS(low) STANDIN; the arguments, the target and the result of one script call
// CheckThisPtr_d0c840, ThisPtrError_d0dd80, ToNumber_d0e090: SYMBOLS(tesv-2013-map); the suffix is the address
// Arg_d0c7f0, GASValue, GASValue::DropRefs: CRASHLOGGER_PDB(59818@2026.10.24); the suffix is the address
// GASValue::SetUndefined, GASValue::SetNumber, GASValue::SetText, GASValue::Release, kUndefined, kNumber, kText, kFirstReferenceType, type, number, text: GUESS(low)
// a_classId, a_className, a_file, a_line, a_index, a_env, a_number, a_text, a_call: GUESS(low)
// LoadSizeCalls, LoadSizeCalls::GetSize68, LoadSizeCalls::GetSize70, LoadingObject, size68, size70, kLoadingObjectType, g_className_1a2d580: GUESS(low) STANDIN; two script functions that tell how much of a file there is
// GASObject, GASObjectInterface, GASEnvironment: declared and labelled in GASObject.h
// GASStringNode: declared and labelled in ASConstString_d36040.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "ASConstString_d36040.h"
#include "GASObject.h"

// A script value.
class GASValue
{
public:
    static constexpr std::uint8_t kUndefined = 0;
    static constexpr std::uint8_t kNumber = 3;
    static constexpr std::uint8_t kText = 5;
    // Values of this type and of the types after it hold a reference.
    static constexpr std::uint8_t kFirstReferenceType = 5;

    void   DropRefs();  // callee at 0xd0cd70, declared only
    double ToNumber_d0e090(GASEnvironment* a_env) const;  // callee, declared only

    // Gives up the reference that the value holds, if any.
    void Release()
    {
        if (type >= kFirstReferenceType) {
            DropRefs();
        }
    }

    void SetUndefined()
    {
        DropRefs();
        type = kUndefined;
    }

    void SetNumber(double a_number)
    {
        Release();
        number = a_number;
        type = kNumber;
    }

    void SetText(GASStringNode* const& a_text)
    {
        Release();
        type = kText;
        text = a_text;
        text->AddRef();
    }

    std::uint8_t type;  // 00
    union
    {
        double         number;  // 08
        GASStringNode* text;    // 08
    };
};
static_assert(offsetof(GASValue, number) == 0x8, "GASValue::number offset");

// The arguments, the target object and the result of one script call.
class ScriptCalld86bf0
{
public:
    bool      CheckThisPtr_d0c840(std::uint32_t a_classId) const;                                       // callee, declared only
    void      ThisPtrError_d0dd80(const char* a_className, const char* a_file, std::int32_t a_line) const;  // callee, declared only
    GASValue* Arg_d0c7f0(std::uint32_t a_index) const;                                                  // callee, declared only

    std::uint64_t       unk00;      // 00
    GASValue*           result;     // 08
    GASObjectInterface* thisPtr;    // 10
    std::uint64_t       unk18[3];   // 18
    GASEnvironment*     env;        // 30
    std::int32_t        argCount;   // 38
};
static_assert(offsetof(ScriptCalld86bf0, env) == 0x30, "ScriptCalld86bf0::env offset");

// data at 0x1a2d580, the name of the class in the script language
extern const char g_className_1a2d580[];

// A script object that loads a file. A size below zero is not known yet.
class LoadingObject : public GASObject
{
public:
    double size68;  // 68
    double size70;  // 70
};
static_assert(offsetof(LoadingObject, size68) == 0x68, "LoadingObject::size68 offset");

// The script functions that tell how much of a file there is.
class LoadSizeCalls
{
public:
    static constexpr std::uint32_t kLoadingObjectType = 0x1B;

    static void GetSize68(const ScriptCalld86bf0& a_call);  // compared: 0xd86bf0
    static void GetSize70(const ScriptCalld86bf0& a_call);  // compared: 0xd86c90
};
