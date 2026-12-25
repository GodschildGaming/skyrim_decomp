// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations, also through skyrim_shared/forms/TESForm.h, whose exposure line names its other sources; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14dcf0 EnchantmentItem::CanEnchantObject
// CI hash: 0x14dcf0 ?CanEnchantObject@EnchantmentItem@@QEBA_NPEAVTESForm@@@Z
// Adapted bodies: none.
#include "EnchantmentItem_14dcf0.h"

// Says whether this enchantment fits an object: armor needs a constant effect on oneself, a staff needs
// a staff enchantment, other weapons, ammunition and characters need a weapon enchantment, an explosion
// takes any. Nothing else can be enchanted.
bool EnchantmentItem::CanEnchantObject(TESForm* a_form) const
{
    const TESObject* object = dynamic_cast<TESObject*>(a_form);
    bool result = false;
    if (object) {
        switch (object->formType) {
        case EnchantableFormType::kArmor:
            result = GetCastingType() == CastingType::kConstantEffect && GetDelivery() == Delivery::kSelf;
            break;
        case EnchantableFormType::kWeapon:
            if (static_cast<const TESObjectWEAP*>(object)->animationType == TESObjectWEAP::kStaff) {
                result = GetSpellType() == SpellType::kStaffEnchantment;
            } else {
                result = IsValidEnchantmentForWeapon();
            }
            break;
        case EnchantableFormType::kAmmo:
        case EnchantableFormType::kNPC:
            result = IsValidEnchantmentForWeapon();
            break;
        case EnchantableFormType::kExplosion:
            result = true;
            break;
        default:
            break;
        }
    }
    return result;
}
