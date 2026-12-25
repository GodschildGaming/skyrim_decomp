// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// ScriptClassSetup, ScriptClassSetup::Register, BuiltinObject, BuiltinPrototype, kType, MakeConstructor, Type, Object, Functions, Constructor, Prototype: GUESS(low) STANDIN; the shared body of the functions that put a built-in script class into the global context
#pragma once

#include "GASPrototypeBase.h"

// An object of a built-in class that has no data of its own.
template <int Type>
class BuiltinObject : public GASObject
{
public:
    static constexpr int kType = Type;

    BuiltinObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        InitPrototype(a_context, a_prototype);
    }
    ~BuiltinObject() override;
};

// The prototype object of a built-in class with the functions of that class.
template <class Object, const NameFunction* Functions>
class BuiltinPrototype : public ScriptPrototype<Object>
{
public:
    BuiltinPrototype(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
        ScriptPrototype<Object>(a_context, a_prototype, a_constructor)
    {
        this->AddFunctionsd13360(this, a_context, Functions, MemberFlags::kReadOnly);
    }
    ~BuiltinPrototype() override;
};

// Makes the constructor function of a class.
template <class Constructor>
inline CollectedBase* MakeConstructor(GASGlobalContext* a_globalContext, GASStringContext* a_context)
{
    return new (a_globalContext->heap) Constructor(a_context);
}

// Puts one built-in class into the global context.
template <class Constructor, class Prototype>
class ScriptClassSetup
{
public:
    static FunctionRef Register(GASGlobalContext* a_globalContext);
};

// Makes the constructor function and the prototype object of a built-in class and gives the class its global name.
template <class Constructor, class Prototype>
FunctionRef ScriptClassSetup<Constructor, Prototype>::Register(GASGlobalContext* a_globalContext)
{
    GASStringContext context(a_globalContext, 8);
    FunctionRef constructor(MakeConstructor<Constructor>(a_globalContext, &context));
    ScriptPtr<GASObject> prototype(
        new (a_globalContext->heap) Prototype(&context, a_globalContext->FindPrototyped27de0(GASGlobalContext::kObjectType), constructor));
    a_globalContext->SetPrototype(Prototype::kType, prototype);
    a_globalContext->GlobalObject()->SetMember0A(&context, a_globalContext->builtins[Prototype::kType], GASValue(constructor));
    return constructor;
}
