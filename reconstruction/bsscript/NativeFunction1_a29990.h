// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in the included headers).
// Code origin: written from the pinned image listing; the constructor follows NativeFunction0_a135b0 in unmapped/support/FreeFunction_a135b0.h, this author's own unit for 0xa135b0, not merged yet (open pull request 3683).
// Adapted bodies: the constructor, after NativeFunction0_a135b0 in unmapped/support/FreeFunction_a135b0.h; TypeInfo_a29990::operator= in the header follows TypeInfo::operator= in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::StaticFunctionTag: EXE_RTTI
// NativeFunction1_a29990: STANDIN GUESS(low); a view of BSScript::NativeFunction1 with its constructor, which the merged NativeFunction1.h does not declare
// BaseView_14aa0f0: STANDIN GUESS(low); a view of BSScript::NF_util::NativeFunctionBase; the merged views have either the constructor or the parameter table
// TypeInfo_a29990, TypeInfo_a29990::operator=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; there BSScript::TypeInfo
// returnType, descTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there named _retType and _descTable
// Stub, stub, name, className, stateName, unk08, unk40, ParamTypeId, ScriptRegistryContext: GUESS(low)
// AutoMemContext, BSFixedString, VDescTable, VDescEntry, BSScript::TypeInfo, BSScript::IVirtualMachine, BSTSmartPointer: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bsscript/NativeFunctionBase.h"
#include "unmapped/support/BSScript__NF_util__NativeFunctionBase_14a9b10.h"

namespace BSScript
{
    // Stands in for the script object in functions that are called on none.
    struct StaticFunctionTag;
}

// The allocation context of the script function tables.
enum : std::uint32_t { ScriptRegistryContext = 20 };

// The merged BSScript::TypeInfo leaves out the copy assignment that the community class declares.
struct TypeInfo_a29990 : public BSScript::TypeInfo
{
    using BSScript::TypeInfo::TypeInfo;

    TypeInfo_a29990& operator=(const TypeInfo_a29990& a_rhs)
    {
        raw = a_rhs.raw;
        return *this;
    }
};
static_assert(sizeof(TypeInfo_a29990) == 0x8, "TypeInfo_a29990 size");

// The script type that stands for a native parameter type.
template <class T>
struct ParamTypeId;

template <>
struct ParamTypeId<const BSFixedString&>
{
    static constexpr BSScript::TypeInfo::RawType value = BSScript::TypeInfo::kString;
};

template <>
struct ParamTypeId<std::uint32_t>
{
    static constexpr BSScript::TypeInfo::RawType value = BSScript::TypeInfo::kInt;
};

template <>
struct ParamTypeId<bool>
{
    static constexpr BSScript::TypeInfo::RawType value = BSScript::TypeInfo::kBool;
};

// What every native function carries: its names, its return type and its parameters.
class BaseView_14aa0f0
{
public:
    BaseView_14aa0f0(const char* a_name, const char* a_className, bool a_isStatic, std::uint32_t a_paramCount);  // callee at 0x14aa0f0
    virtual ~BaseView_14aa0f0();

    std::uint8_t    unk08[0x8];   // 08
    BSFixedString   name;         // 10
    BSFixedString   className;    // 18
    BSFixedString   stateName;    // 20
    TypeInfo_a29990 returnType;   // 28
    VDescTable      descTable;    // 30
    std::uint8_t    unk40[0x10];  // 40
};
static_assert(offsetof(BaseView_14aa0f0, returnType) == 0x28, "the return type follows the three names");
static_assert(offsetof(BaseView_14aa0f0, descTable) == 0x30, "the parameter table follows the return type");
static_assert(sizeof(BaseView_14aa0f0) == 0x50, "the native callback follows the base");

template <class Base, class R, class A0>
class NativeFunction1_a29990;

// A native function with one parameter of type A0 that is called on no script object and returns nothing.
template <class A0>
class NativeFunction1_a29990<BSScript::StaticFunctionTag, void, A0> : public BaseView_14aa0f0
{
public:
    using Stub = void (*)(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackID, BSScript::StaticFunctionTag* a_tag, A0 a_arg0);

    // The caller also hands over the script machine that the function is made for; the constructor has no use for it.
    NativeFunction1_a29990(const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>&) :
        BaseView_14aa0f0(a_name, a_className, true, 1),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = TypeInfo_a29990(BSScript::TypeInfo::kNone);
        descTable.entries[0].type = BSScript::TypeInfo(ParamTypeId<A0>::value).raw;
    }

    ~NativeFunction1_a29990() override;

    Stub stub;  // 50
};

// Instantiated in the matching .cpp.
extern template class NativeFunction1_a29990<BSScript::StaticFunctionTag, void, const BSFixedString&>;
