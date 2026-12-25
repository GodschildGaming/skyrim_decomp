// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// FilterClassSetup, FilterClassSetup::Register, FilterObject, kType, unk68, settings, FilterSettings, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk20, unk24, unk44, FilterPrototype, RegisterBitmapFilterdddd70, kBitmapFilterType, Type, Object, Functions, Constructor, Prototype: GUESS(low) STANDIN; the shared body of the functions that put a bitmap filter class into the filter package
#pragma once

#include "GASPrototypeBase.h"
#include "../../unmapped/support/Cxformd6dcf0.h"

// The number of the class that all bitmap filters come from.
constexpr int kBitmapFilterType = 0x25;

// Puts the common class of the bitmap filters into the filter package (callee at 0xdddd70).
FunctionRef RegisterBitmapFilterdddd70(GASGlobalContext* a_globalContext);

// The settings of a bitmap filter with the values that every filter starts with.
struct FilterSettings
{
    FilterSettings() :
        unk00(0), unk04(5.0f), unk08(5.0f), unk0C(1), unk10(0), unk14(0), unk20(1.0f)
    {
    }

    std::uint32_t unk00;      // 00
    float         unk04;      // 04
    float         unk08;      // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t unk10;      // 10
    std::uint32_t unk14;      // 14
    std::uint64_t unk18;      // 18
    float         unk20;      // 20
    Cxformd6dcf0  unk24;      // 24
    std::uint32_t unk44[21];  // 44
};
static_assert(sizeof(FilterSettings) == 0x98, "FilterSettings size");

// The script object of a bitmap filter.
template <int Type>
class FilterObject : public GASObject
{
public:
    static constexpr int kType = Type;

    FilterObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        AttachPrototype(a_context, a_prototype);
    }
    ~FilterObject() override;

    std::uint64_t  unk68;     // 68
    FilterSettings settings;  // 70
};
static_assert(sizeof(FilterObject<kBitmapFilterType>) == 0x108, "FilterObject size");

// The prototype object of a filter class with the functions of that class.
template <class Object, const NameFunction* Functions>
class FilterPrototype : public ScriptPrototype<Object>
{
public:
    FilterPrototype(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
        ScriptPrototype<Object>(a_context, a_prototype, a_constructor)
    {
        this->AddFunctionsd13360(this, a_context, Functions, MemberFlags::kNone);
    }
    ~FilterPrototype() override;
};

// Puts one bitmap filter class into the filter package.
template <class Constructor, class Prototype>
class FilterClassSetup
{
public:
    static FunctionRef Register(GASGlobalContext* a_globalContext);
};

// Makes the constructor function and the prototype object of a filter class. The common filter class comes first.
template <class Constructor, class Prototype>
FunctionRef FilterClassSetup<Constructor, Prototype>::Register(GASGlobalContext* a_globalContext)
{
    if (!a_globalContext->FindRegisteredd276a0(a_globalContext->builtins[kBitmapFilterType])) {
        RegisterBitmapFilterdddd70(a_globalContext);
    }
    GASStringContext context(a_globalContext, 8);
    FunctionRef constructor(new (a_globalContext->heap) Constructor(&context));
    ScriptPtr<GASObject> prototype(
        new (a_globalContext->heap) Prototype(&context, a_globalContext->FindPrototyped27de0(kBitmapFilterType), constructor));
    a_globalContext->SetPrototype(Prototype::kType, prototype);
    a_globalContext->filterPackage->SetMember0A(&context, a_globalContext->builtins[Prototype::kType], GASValue(constructor));
    return constructor;
}
