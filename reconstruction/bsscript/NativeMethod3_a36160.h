// Source exposure: mixed (the pinned image listing and its run-time type information; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the shape of the constructor follows 0xa0b670 (bsscript/NativeMethod_a0b670).
// Twin, same change: 0xa0c100 (bsscript/NativeMethod3_a0c100).
// SPDX-License-Identifier: CC0-1.0
// NativeMethod3: GUESS(low) STANDIN; the class is BSScript::NativeFunction3
// NativeMethod3::Callback, NativeMethod3::HasCallback, NativeMethod3::callback, NativeMethod3::SetParameterType, NativeMethod3::SetSwitchType, Base, Argument, a_name, a_className, a_callback, a_machine, a_index: GUESS(low)
// BasicType, BasicType::raw, BasicType::tag, a_tag, kNoneTag, kBoolTag, GetSwitchType: GUESS(low); the type of a script value that is not an object
// NativeMethodBase, ScriptType, ScriptParameter, ScriptMachine, GetScriptType, kScriptContext, Actor, TESFaction, TESForm: from bsscript/NativeMethod_a0b670.h, labelled there
#pragma once

#include <cstdint>

#include "NativeMethod_a0b670.h"

// The type of a script value that is not an object: a small number in a cleared word.
struct BasicType
{
    explicit BasicType(std::uint32_t a_tag) :
        raw(0)
    {
        tag = a_tag;
    }

    union
    {
        std::uint64_t raw;  // 00
        std::uint32_t tag;  // 00
    };
};

constexpr std::uint32_t kNoneTag = 0;
constexpr std::uint32_t kBoolTag = 5;

// The type of a truth value.
inline ScriptType GetSwitchType()
{
    return ScriptType(BasicType(kBoolTag).raw);
}

// A script function on a Base object that takes an object and two switches and returns nothing.
template <class Base, class Argument>
class NativeMethod3 : public NativeMethodBase
{
public:
    using Callback = void (*)(ScriptMachine*, std::uint32_t, Base*, Argument*, bool, bool);

    NativeMethod3(const char* a_name, const char* a_className, Callback a_callback, ScriptMachine** a_machine);
    bool HasCallback() const override;

    Callback callback;  // 50

private:
    // Records the script class of the argument as the type of the first parameter.
    void SetParameterType(ScriptMachine* a_machine)
    {
        ScriptParameter* parameter = parameters;
        parameter->type = GetScriptType<Argument>(a_machine);
    }

    // Records the truth type as the type of one parameter.
    void SetSwitchType(std::uint32_t a_index)
    {
        parameters[a_index].type = GetSwitchType();
    }
};

template <class Base, class Argument>
NativeMethod3<Base, Argument>::NativeMethod3(const char* a_name, const char* a_className, Callback a_callback, ScriptMachine** a_machine) :
    NativeMethodBase(a_name, a_className, false, 3),
    callback(a_callback)
{
    AutoMemContext context(kScriptContext);
    returnType = ScriptType(BasicType(kNoneTag).raw);
    SetParameterType(*a_machine);
    SetSwitchType(1);
    SetSwitchType(2);
}
