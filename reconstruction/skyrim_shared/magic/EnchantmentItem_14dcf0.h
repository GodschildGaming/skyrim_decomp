// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations, also through skyrim_shared/forms/TESForm.h, whose exposure line names its other sources; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EnchantmentItem, TESObject, TESObjectWEAP: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the compared function uses is named
// GetSpellType, GetCastingType, GetDelivery, SpellType, CastingType, Delivery, kStaffEnchantment, kConstantEffect, kSelf, animationType, kStaff: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsValidEnchantmentForWeapon: CRASHLOGGER_PDB(59818@2026.10.24); the merged MagicItem_14e7f0.h, which compares it, declares its own MagicItem and cannot be included together with TESForm.h
// kArmor, kWeapon, kAmmo, kNPC, kExplosion: CRASHLOGGER_PDB(59818@2026.10.24); the form type values of its FormType
// MagicItemView, CanEnchantObject, a_form, unk20, unk3B to unk54, unk56: GUESS(low); MagicItemView is MagicItem, whose class in the included TESForm.h has no virtual functions of its own; the compared function is named for what the body does
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"

namespace EnchantableFormType
{
    constexpr FormType kArmor = static_cast<FormType>(0x1A);
    constexpr FormType kWeapon = static_cast<FormType>(0x29);
    constexpr FormType kAmmo = static_cast<FormType>(0x2A);
    constexpr FormType kNPC = static_cast<FormType>(0x2B);
    constexpr FormType kExplosion = static_cast<FormType>(0x57);
}

enum class SpellType : std::int32_t
{
    kStaffEnchantment = 12
};

enum class CastingType : std::int32_t
{
    kConstantEffect = 0
};

enum class Delivery : std::int32_t
{
    kSelf = 0
};

class TESObject : public TESForm
{
};

class TESObjectWEAP : public TESObject
{
public:
    static constexpr std::uint8_t kStaff = 8;

    std::uint8_t unk20[0x17D];   // 20
    std::uint8_t animationType;  // 19D
};
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "animationType offset");

class MagicItemView : public TESForm
{
public:
    virtual void unk3B();
    virtual void unk3C();
    virtual void unk3D();
    virtual void unk3E();
    virtual void unk3F();
    virtual void unk40();
    virtual void unk41();
    virtual void unk42();
    virtual void unk43();
    virtual void unk44();
    virtual void unk45();
    virtual void unk46();
    virtual void unk47();
    virtual void unk48();
    virtual void unk49();
    virtual void unk4A();
    virtual void unk4B();
    virtual void unk4C();
    virtual void unk4D();
    virtual void unk4E();
    virtual void unk4F();
    virtual void unk50();
    virtual void unk51();
    virtual void unk52();
    virtual SpellType   GetSpellType() const;    // 53
    virtual void        unk54();
    virtual CastingType GetCastingType() const;  // 55
    virtual void        unk56();
    virtual Delivery    GetDelivery() const;     // 57
};

class EnchantmentItem : public MagicItemView
{
public:
    bool CanEnchantObject(TESForm* a_form) const;  // compared: 0x14dcf0
    bool IsValidEnchantmentForWeapon() const;      // callee at 0x14e7f0
};
