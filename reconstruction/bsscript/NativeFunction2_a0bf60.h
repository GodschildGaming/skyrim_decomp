// Source exposure: mixed (2013 map symbol names; the pinned image listing and its RTTI; community declarations in the included headers).
// Code origin: written from the pinned image listing; the constructor follows NativeFunction1_a0b5e0 in bsscript/NativeFunction1_a0b5e0.h, this author's own unit for 0xa0b5e0 (in the open pull request 3717, not merged yet).
// Adapted bodies: the constructor, after NativeFunction1_a0b5e0 in bsscript/NativeFunction1_a0b5e0.h, which adapts the merged unit unmapped/support/Function_a0b230.cpp (0xa0b230); the copying TypeInfo_a0bf60::operator= has the body of TypeInfo::operator= in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NativeFunction2_a0bf60: SYMBOLS(tesv-2013-map); there BSScript::NativeFunction2
// Actor, SpellItem: EXE_RTTI
// NativeFunctionBase_a0bf60, TypeInfo_a0bf60, Parameter_a0bf60, ParameterTable_a0bf60: GUESS(low) STANDIN; views of the community classes NF_util::NativeFunctionBase, TypeInfo and VDescTable
// entries, paramCount, totalEntries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptType_a0bf60, Lookup, Source, Found, FormType, GetPointer, Entry, value, Base, R, A0, A1, T, name, objectName, stateName, returnType, descTable, type, Stub, stub, unk08, unk0C, unk40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTSmartPointer.h"
#include "bsscript/NativeFunctionBase.h"
#include "bsscript/SkyrimVM_9d8e40.h"
#include "unmapped/support/Obja12fc0.h"

class Actor;
class SpellItem;

// A script type that is copied as a whole. The merged TypeInfo does not declare its assignment.
class TypeInfo_a0bf60 : public BSScript::TypeInfo
{
public:
    using BSScript::TypeInfo::TypeInfo;

    TypeInfo_a0bf60& operator=(const TypeInfo_a0bf60& a_rhs)
    {
        raw = a_rhs.raw;
        return *this;
    }

    // Takes over what the search for a script class gave: the class, or the code of a plain object when there is none.
    template <class Found>
    TypeInfo_a0bf60& operator=(const Found& a_found)
    {
        raw = reinterpret_cast<std::uint64_t>(a_found.ref);
        return *this;
    }
};
static_assert(sizeof(TypeInfo_a0bf60) == 0x8, "a type is one word");

// How a native parameter type is described to the scripts: a plain type by its value, a form type by the search
// that finds its script class.
template <class T>
struct ScriptType_a0bf60;

template <>
struct ScriptType_a0bf60<std::uint32_t>
{
    static constexpr BSScript::TypeInfo::RawType value = BSScript::TypeInfo::kInt;
};

template <>
struct ScriptType_a0bf60<SpellItem*>
{
    using Lookup = Obja12fc0;
    using Source = Sourcea12fc0;
};

// A described parameter: its name and its script type.
struct Parameter_a0bf60
{
    BSFixedString   name;  // 00
    TypeInfo_a0bf60 type;  // 08
};
static_assert(offsetof(Parameter_a0bf60, type) == 0x8, "the type follows the name");

struct ParameterTable_a0bf60
{
    Parameter_a0bf60& Entry(std::uint32_t a_index) { return entries[a_index]; }

    Parameter_a0bf60* entries;       // 00
    std::uint16_t     paramCount;    // 08
    std::uint16_t     totalEntries;  // 0A
    std::uint32_t     unk0C;         // 0C
};
static_assert(sizeof(ParameterTable_a0bf60) == 0x10, "the parameter table is two words");

// What every native function carries. The merged NativeFunctionBase has neither the constructor nor
// these members; this view leaves out its other virtual functions.
class NativeFunctionBase_a0bf60
{
public:
    // Names the function and makes room for a_paramCount parameters.
    NativeFunctionBase_a0bf60(const char* a_name, const char* a_className, bool a_isStatic, std::uint32_t a_paramCount);  // callee at 0x14aa0f0
    virtual ~NativeFunctionBase_a0bf60();  // 00

    std::uint8_t          unk08[0x8];   // 08
    BSFixedString         name;         // 10
    BSFixedString         objectName;   // 18
    BSFixedString         stateName;    // 20
    TypeInfo_a0bf60       returnType;   // 28
    ParameterTable_a0bf60 descTable;    // 30
    std::uint8_t          unk40[0x10];  // 40
};
static_assert(offsetof(NativeFunctionBase_a0bf60, returnType) == 0x28, "the return type follows the three names");
static_assert(offsetof(NativeFunctionBase_a0bf60, descTable) == 0x30, "the parameters follow the return type");
static_assert(sizeof(NativeFunctionBase_a0bf60) == 0x50, "the native callback follows the base");

template <class Base, class R, class A0, class A1>
class NativeFunction2_a0bf60;

// A native function that runs on a script object of type Base, takes a form of type A0 and a plain value of type A1,
// and returns nothing. The merged NativeFunction2 declares no constructor.
template <class Base, class A0, class A1>
class NativeFunction2_a0bf60<Base, void, A0, A1> : public NativeFunctionBase_a0bf60
{
public:
    using Stub = void (*)(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackID, Base* a_base, A0 a_arg0, A1 a_arg1);

    // Keeps the native callback and describes its two parameters to the scripts; the script machine knows the
    // script class of the form.
    NativeFunction2_a0bf60(const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunctionBase_a0bf60(a_name, a_className, false, 2),
        stub(a_stub)
    {
        using FormType = ScriptType_a0bf60<A0>;

        AutoMemContext context(ScriptRegistryContext);
        returnType = TypeInfo_a0bf60(BSScript::TypeInfo::kNone);
        descTable.Entry(0).type = FormType::Lookup::Find(reinterpret_cast<typename FormType::Source*>(GetPointer(a_vm)));
        descTable.Entry(1).type = TypeInfo_a0bf60(ScriptType_a0bf60<A1>::value);
    }

    ~NativeFunction2_a0bf60() override;  // 00

    Stub stub;  // 50

private:
    // The object a smart pointer holds.
    static BSScript::IVirtualMachine* GetPointer(const BSTSmartPointer<BSScript::IVirtualMachine>& a_pointer) { return a_pointer.ptr; }
};

extern template class NativeFunction2_a0bf60<Actor, void, SpellItem*, std::uint32_t>;  // compared: 0xa0bf60
