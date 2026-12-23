// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: written from the pinned image listing, on the community declarations the header names; the constructor is adapted from the merged unit unmapped/support/Function_a0b230.cpp.
// Adapted bodies: the constructor, from reconstruction/unmapped/support/Function_a0b230.cpp (0xa0b230); TypeInfo_a0b5e0::operator= has the body of TypeInfo::operator= in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor: EXE_RTTI
// NativeFunction1_a0b5e0: EXE_RTTI; BSScript::NativeFunction1 with an address suffix
// NativeFunctionBase_a0b5e0, TypeInfo_a0b5e0, ParameterTable_a0b5e0: GUESS(low) STANDIN; views of the community classes NF_util::NativeFunctionBase, TypeInfo and VDescTable
// entries, paramCount, totalEntries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// name, objectName, stateName, returnType, isStatic, docString: GUESS(low); the community class has _name, _objName, _stateName, _retType, _isStatic and _docString
// Parameter_a0b5e0, ReturnOrParameterType_a0b5e0, descTable, Stub, stub, value, type, refCount, unk0C, unk41: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSFixedString.h"
#include "NativeFunctionBase.h"
#include "SkyrimVM_9d8e40.h"

class Actor;

// A script type that is copied as a whole. The merged TypeInfo does not declare its assignment.
class TypeInfo_a0b5e0 : public BSScript::TypeInfo
{
public:
    using BSScript::TypeInfo::TypeInfo;

    TypeInfo_a0b5e0& operator=(const TypeInfo_a0b5e0& a_rhs)
    {
        raw = a_rhs.raw;
        return *this;
    }
};
static_assert(sizeof(TypeInfo_a0b5e0) == 0x8, "a type is one word");

// The script type that stands for a native return or parameter type.
template <class T>
struct ReturnOrParameterType_a0b5e0;

template <>
struct ReturnOrParameterType_a0b5e0<void>
{
    static constexpr BSScript::TypeInfo::RawType value = BSScript::TypeInfo::kNone;
};

template <>
struct ReturnOrParameterType_a0b5e0<std::uint32_t>
{
    static constexpr BSScript::TypeInfo::RawType value = BSScript::TypeInfo::kInt;
};

template <>
struct ReturnOrParameterType_a0b5e0<bool>
{
    static constexpr BSScript::TypeInfo::RawType value = BSScript::TypeInfo::kBool;
};

// A described parameter: its name and its script type.
struct Parameter_a0b5e0
{
    BSFixedString   name;  // 00
    TypeInfo_a0b5e0 type;  // 08
};
static_assert(offsetof(Parameter_a0b5e0, type) == 0x8, "the type follows the name");

struct ParameterTable_a0b5e0
{
    Parameter_a0b5e0* entries;       // 00
    std::uint16_t     paramCount;    // 08
    std::uint16_t     totalEntries;  // 0A
    std::uint32_t     unk0C;         // 0C
};

// What every native function carries. The merged NativeFunctionBase has neither the constructor nor
// these members; this view leaves out its other virtual functions.
class NativeFunctionBase_a0b5e0
{
public:
    // Names the function and makes room for a_paramCount parameters.
    NativeFunctionBase_a0b5e0(const char* a_name, const char* a_className, bool a_isStatic, std::uint32_t a_paramCount);  // 0x14aa0f0
    virtual ~NativeFunctionBase_a0b5e0();  // 00

    std::uint32_t         refCount;    // 08
    std::uint32_t         unk0C;       // 0C
    BSFixedString         name;        // 10
    BSFixedString         objectName;  // 18
    BSFixedString         stateName;   // 20
    TypeInfo_a0b5e0       returnType;  // 28
    ParameterTable_a0b5e0 descTable;   // 30
    bool                  isStatic;    // 40
    std::uint8_t          unk41[7];    // 41
    BSFixedString         docString;   // 48
};
static_assert(offsetof(NativeFunctionBase_a0b5e0, returnType) == 0x28, "the return type follows the three names");
static_assert(offsetof(NativeFunctionBase_a0b5e0, descTable) == 0x30, "the parameters follow the return type");
static_assert(sizeof(NativeFunctionBase_a0b5e0) == 0x50, "the native callback follows the base");

// A native function with one argument of type A0 that runs on a script object of type Base and returns R.
// The merged NativeFunction1 declares no constructor.
template <class Base, class R, class A0>
class NativeFunction1_a0b5e0 : public NativeFunctionBase_a0b5e0
{
public:
    using Stub = R (*)(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackID, Base* a_base, A0 a_arg0);

    // Keeps the native callback and describes its return value and its argument to the scripts.
    NativeFunction1_a0b5e0(const char* a_name, const char* a_className, Stub a_stub) :
        NativeFunctionBase_a0b5e0(a_name, a_className, false, 1),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = TypeInfo_a0b5e0(ReturnOrParameterType_a0b5e0<R>::value);
        descTable.entries[0].type = TypeInfo_a0b5e0(ReturnOrParameterType_a0b5e0<A0>::value);
    }

    ~NativeFunction1_a0b5e0() override;  // 00

    Stub stub;  // 50
};

extern template class NativeFunction1_a0b5e0<Actor, void, std::uint32_t>;  // compared: 0xa0b5e0
