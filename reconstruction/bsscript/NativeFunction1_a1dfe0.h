// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, sibling symbol map, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413b0000_7_f4.cpp:9
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413f0000_0_f4.cpp:501
// NativeFunctionBase_14aa0f0, kNativeRegistrationContext, name, objectName, stateName, returnType: GUESS(low) STANDIN; named as in the merged unit unmapped/support/FreeFunction_a135b0.h
// NativeFunction0, NativeFunction1, GetRawType, StubType, pStub, VDescTable, pEntries, usParamCount, usTotalEntries: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ParameterEntry, type, unk40, descTable: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "bscore/MemoryManager.h"
#include "bsscript/NativeFunctionBase.h"
#include "bsscript/NativeFunctionBase_14aa340.h"
#include "bsscript/SkyrimVM_9d8e40.h"

// The allocation context the registration of script functions runs in.
constexpr std::uint32_t kNativeRegistrationContext = 25;

// The script type that stands for a native type.
template <class T>
struct GetRawType;

template <>
struct GetRawType<void>
{
    static constexpr BSScript::TypeInfo::RawType value = BSScript::TypeInfo::kNone;
};

template <>
struct GetRawType<float>
{
    static constexpr BSScript::TypeInfo::RawType value = BSScript::TypeInfo::kFloat;
};

// The parameters and local values of a script function.
struct VDescTable
{
    struct ParameterEntry
    {
        BSFixedString      name;  // 00
        BSScript::TypeInfo type;  // 08
    };

    ParameterEntry* pEntries;        // 00
    std::uint16_t   usParamCount;    // 08
    std::uint16_t   usTotalEntries;  // 0A
};
static_assert(sizeof(VDescTable) == 0x10, "VDescTable size");

// What every native function carries: its names, its return type and its parameters.
class NativeFunctionBase_14aa0f0 : public BSScript::IFunction
{
public:
    // callee at 0x14aa0f0
    NativeFunctionBase_14aa0f0(const char* a_name, const char* a_className, bool a_isStatic, std::uint32_t a_paramCount);
    ~NativeFunctionBase_14aa0f0() override;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSFixedString      name;         // 10
    BSFixedString      objectName;   // 18
    BSFixedString      stateName;    // 20
    BSScript::TypeInfo returnType;   // 28
    VDescTable         descTable;    // 30
    std::uint8_t       unk40[0x10];  // 40
};
static_assert(offsetof(NativeFunctionBase_14aa0f0, returnType) == 0x28, "returnType offset");
static_assert(sizeof(NativeFunctionBase_14aa0f0) == 0x50, "NativeFunctionBase_14aa0f0 size");

// A native function without arguments that runs on a script object of type Base and returns R.
template <class Base, class R>
class NativeFunction0 : public NativeFunctionBase_14aa0f0
{
public:
    using StubType = R (*)(BSScript::IVirtualMachine* a_vm, VMStackID a_stackID, Base* a_base);

    NativeFunction0(const char* a_name, const char* a_className, StubType a_stub) :
        NativeFunctionBase_14aa0f0(a_name, a_className, false, 0),
        pStub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = BSScript::TypeInfo(GetRawType<R>::value);
    }

    ~NativeFunction0() override;

    StubType pStub;  // 50
};

// The same with one argument.
template <class Base, class R, class Arg0>
class NativeFunction1 : public NativeFunctionBase_14aa0f0
{
public:
    using StubType = R (*)(BSScript::IVirtualMachine* a_vm, VMStackID a_stackID, Base* a_base, Arg0 a_argument);

    NativeFunction1(const char* a_name, const char* a_className, StubType a_stub) :
        NativeFunctionBase_14aa0f0(a_name, a_className, false, 1),
        pStub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = BSScript::TypeInfo(GetRawType<R>::value);
        descTable.pEntries[0].type = BSScript::TypeInfo(GetRawType<Arg0>::value);
    }

    ~NativeFunction1() override;

    StubType pStub;  // 50
};
