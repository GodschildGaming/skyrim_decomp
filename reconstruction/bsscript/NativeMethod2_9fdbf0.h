// Source exposure: mixed (the pinned image listing and its run-time type information; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the shape of the constructor follows 0xa0b670 (bsscript/NativeMethod_a0b670).
// SPDX-License-Identifier: CC0-1.0
// ActiveEffect: EXE_RTTI; a template argument of the class, declared only
// NativeMethod2: GUESS(low) STANDIN; the class is BSScript::NativeFunction2
// NativeMethod2::Callback, NativeMethod2::HasCallback, NativeMethod2::callback, NativeMethod2::SetParameterType, First, Second, T, a_name, a_className, a_callback, a_machine, a_index: GUESS(low)
// NativeMethodBase, ScriptType, ScriptParameter, ScriptMachine, GetScriptType, kScriptContext, Actor, TESObjectREFR: from bsscript/NativeMethod_a0b670.h, labelled there
#pragma once

#include <cstdint>

#include "NativeMethod_a0b670.h"

class ActiveEffect;

// A script function on a Base object that takes two objects and returns nothing.
template <class Base, class First, class Second>
class NativeMethod2 : public NativeMethodBase
{
public:
    using Callback = void (*)(ScriptMachine*, std::uint32_t, Base*, First*, Second*);

    NativeMethod2(const char* a_name, const char* a_className, Callback a_callback, ScriptMachine** a_machine);
    bool HasCallback() const override;

    Callback callback;  // 50

private:
    // Records the script class of T as the type of one parameter.
    template <class T>
    void SetParameterType(std::uint32_t a_index, ScriptMachine* a_machine)
    {
        ScriptParameter* parameter = parameters;
        parameter[a_index].type = GetScriptType<T>(a_machine);
    }
};

template <class Base, class First, class Second>
NativeMethod2<Base, First, Second>::NativeMethod2(const char* a_name, const char* a_className, Callback a_callback, ScriptMachine** a_machine) :
    NativeMethodBase(a_name, a_className, false, 2),
    callback(a_callback)
{
    AutoMemContext context(kScriptContext);
    returnType = ScriptType(0);
    SetParameterType<First>(0, *a_machine);
    SetParameterType<Second>(1, *a_machine);
}
