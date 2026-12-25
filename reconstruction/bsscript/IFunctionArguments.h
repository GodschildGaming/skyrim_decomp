// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through the included headers; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing; the interface and the array resize follow the merged bsscript/ActorLocationChangeArguments_9ede30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402071b0.cpp:51 resembles AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
// IFunctionArguments, IFunctionArguments::operator(), IVirtualMachine: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Variable, TypeInfo, PackObject: from the merged header NativeFunctionBase.h, labelled there
// TESForm, FormType, TESObjectREFR, Actor: from the merged header TESForm.h, labelled there
// AutoMemContext, BSFixedString, BSScrapArray: from the merged bscore headers of those names, labelled there
// kFormTypeMagicEffect, kFormTypeEnchantment, kFormTypeSpell, kFormTypeIngredient, kFormTypeWeapon, kFormTypeAlchemyItem, kFormTypeProjectile, kFormTypeActorCharacter, kFormTypeExplosion: GUESS(low); the names and values of the FormType enumeration in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT) with a prefix. The enumeration in TESForm.h has only one of them, and that file is not this change's to edit
// SetVariableString_14906d0: GUESS(low) STANDIN; the merged unit SkyrimVM_9e87a0 has it as ScriptArgumentValue::SetString. NativeFunctionBase.h does not declare it
// ResizeScriptValues_9d5630: GUESS(low) STANDIN; the merged unit SkyrimVM_9d5630 has it as ScriptValueArray::Resize, on a type of its own
// kScriptEventContext: GUESS(low); the name and value it has in the merged header SkyrimVM_9dc4a0.h
// PackValue, ScriptValues, AsActor, GetFloatBits, bits, result: GUESS(low)
// a_dst: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_src, a_object, a_vm, a_value, a_values, a_text, a_size, a_reference, a_number: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSFixedString.h"
#include "../bscore/BSTArray.h"
#include "NativeFunctionBase.h"
#include "TESForm.h"

// What the argument packs of script events share: the interface they implement, the memory context they run
// under, and the conversions of plain values and objects to script values. The merged SkyrimVM_9dbac0.h declares
// the interface too, but on a string class without the members these packs need, so it is not included here.

namespace BSScript
{
    // Fills an array with the arguments of a script call.
    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();
        virtual bool operator()(BSScrapArray<Variable>& a_dst) const = 0;
    };

    // Makes the value hold the text. The type is set beforehand. Callee at 0x14906d0.
    void SetVariableString_14906d0(Variable& a_value, const BSFixedString& a_text);
}

// The memory context of the thread while the arguments are packed.
constexpr std::uint32_t kScriptEventContext = 20;

// Sets the number of script values in the array and returns whether that worked. Callee at 0x9d5630.
bool ResizeScriptValues_9d5630(BSScrapArray<BSScript::Variable>& a_values, std::uint32_t a_size);

// The elements of the array.
inline BSScript::Variable* ScriptValues(BSScrapArray<BSScript::Variable>& a_values)
{
    return static_cast<BSScript::Variable*>(a_values.data);
}

// The form types the packs test for, beyond the one bsscript/TESForm.h names.
constexpr FormType kFormTypeMagicEffect = static_cast<FormType>(0x12);
constexpr FormType kFormTypeEnchantment = static_cast<FormType>(0x15);
constexpr FormType kFormTypeSpell = static_cast<FormType>(0x16);
constexpr FormType kFormTypeIngredient = static_cast<FormType>(0x1E);
constexpr FormType kFormTypeWeapon = static_cast<FormType>(0x29);
constexpr FormType kFormTypeAlchemyItem = static_cast<FormType>(0x2E);
constexpr FormType kFormTypeProjectile = static_cast<FormType>(0x32);
constexpr FormType kFormTypeActorCharacter = static_cast<FormType>(0x3E);
constexpr FormType kFormTypeExplosion = static_cast<FormType>(0x57);

// The reference as an actor, or null when it is of another type.
inline Actor* AsActor(TESObjectREFR* a_reference)
{
    return a_reference->formType == kFormTypeActorCharacter ? static_cast<Actor*>(a_reference) : nullptr;
}

// Packs an object into a script value.
template <class T>
inline BSScript::Variable PackValue(T* a_object, BSScript::IVirtualMachine& a_vm)
{
    return BSScript::PackObject(a_object, a_vm);
}

// Packs a truth value into a script value.
inline BSScript::Variable PackValue(bool a_src, BSScript::IVirtualMachine&)
{
    BSScript::Variable result(BSScript::TypeInfo::kBool);
    result.value = a_src ? 1u : 0u;
    return result;
}

// Packs a number into a script value.
inline BSScript::Variable PackValue(std::uint32_t a_src, BSScript::IVirtualMachine&)
{
    BSScript::Variable result(BSScript::TypeInfo::kInt);
    result.value = a_src;
    return result;
}

// Packs a signed number into a script value.
inline BSScript::Variable PackValue(std::int32_t a_src, BSScript::IVirtualMachine&)
{
    BSScript::Variable result(BSScript::TypeInfo::kInt);
    result.value = static_cast<std::uint32_t>(a_src);
    return result;
}

// The bits of the float.
inline std::uint32_t GetFloatBits(float a_number)
{
    std::uint32_t bits;
    std::memcpy(&bits, &a_number, sizeof(bits));
    return bits;
}

// Packs a float into a script value; the value word takes its bits.
inline BSScript::Variable PackValue(float a_src, BSScript::IVirtualMachine&)
{
    BSScript::Variable result(BSScript::TypeInfo::kFloat);
    result.value = GetFloatBits(a_src);
    return result;
}
