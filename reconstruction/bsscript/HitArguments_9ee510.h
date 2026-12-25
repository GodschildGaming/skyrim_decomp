// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HitArguments: EXE_RTTI; the class sits in an unnamed namespace in the image. The merged SkyrimVM_9dce00.h declares it as well, on its own copies of the script types, so that header cannot be included here
// TESHitEvent, target, cause, source, projectile, flags, Flag, kPowerAttack, kSneakAttack, kBashAttack, kHitBlocked: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the references are counted pointers there, plain ones here; only the members up to the last one read are declared
// BGSProjectile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the form type tested for names it
// IsHitSource, AsProjectile, a_form, type, event, vm: GUESS(low)
// TESForm, TESObjectREFR, Actor, TESQuest, BGSBaseAlias, FormType: from the merged header bsscript/TESForm.h, labelled there; the ones used here
// IFunctionArguments, AutoMemContext, ResizeScriptValues_9d5630, ScriptValues, PackValue, a_dst: from IFunctionArguments.h and the headers it includes, labelled there
#pragma once

#include "IFunctionArguments.h"

class BGSProjectile;

struct TESHitEvent
{
    enum Flag : std::uint8_t
    {
        kPowerAttack = 1 << 0,
        kSneakAttack = 1 << 1,
        kBashAttack = 1 << 2,
        kHitBlocked = 1 << 3
    };

    TESObjectREFR* target;     // 00
    TESObjectREFR* cause;      // 08
    std::uint32_t source;      // 10
    std::uint32_t projectile;  // 14
    std::uint8_t flags;        // 18
};

// Whether the form is of a type that can deal a hit.
inline bool IsHitSource(const TESForm* a_form)
{
    const FormType type = a_form->formType;
    return type == kFormTypeEnchantment || type == kFormTypeSpell || type == kFormTypeIngredient ||
           type == kFormTypeWeapon || type == kFormTypeAlchemyItem || type == kFormTypeExplosion;
}

// The form as a projectile, or null when it is of another type.
inline BGSProjectile* AsProjectile(TESForm* a_form)
{
    return a_form->formType == kFormTypeProjectile ? reinterpret_cast<BGSProjectile*>(a_form) : nullptr;
}

// Holds a hit event for the script call.
class HitArguments : public BSScript::IFunctionArguments
{
public:
    bool operator()(BSScrapArray<BSScript::Variable>& a_dst) const override;

    const TESHitEvent* event;  // 08
    BSScript::IVirtualMachine* vm;  // 10
};
static_assert(offsetof(HitArguments, vm) == 0x10, "HitArguments::vm offset");
