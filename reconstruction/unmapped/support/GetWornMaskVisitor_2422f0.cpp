// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names; community declarations through the included shared header).
// Code origin: the slot mask helpers adapt InventoryEntryData::GetSlotMask and GetWeaponSlotMask of the repository inventory units; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2422f0 InventoryUtils::GetWornMaskVisitor::Visit
// CI hash: 0x2422f0 ?Visit@GetWornMaskVisitor@InventoryUtils@@UEAAIPEAVInventoryEntryData@@@Z
// Adapted bodies: InventoryEntryData::GetSlotMask (reconstruction/skyrim_shared/inventory/InventoryEntryData_2294f0.cpp) as GetEntrySlotMask; GetWeaponSlotMask (reconstruction/skyrim_shared/inventory/InventoryChanges.cpp)
#include "GetWornMaskVisitor_2422f0.h"

// The slot table's value for the weapon's type; kNoWeaponType when the type is kNoWeaponType or not below kWeaponTypes.
inline std::int32_t GetWeaponSlotMask(const TESObjectWEAP* a_weapon)
{
    std::int32_t mask = kNoWeaponType;
    const std::int32_t type = a_weapon->weaponData.animationType;
    if (type != kNoWeaponType && type < kWeaponTypes) {
        mask = gWeaponSlotMasks[type];
    }
    return mask;
}

// The mask of the entry's biped component when it has one, otherwise a value chosen by form type; 0 when there is no object. Visit has already left out lights,
// weapons and ammunition, so for it only the default case is reached.
inline std::uint32_t GetEntrySlotMask(const InventoryEntryData* a_entry)
{
    std::uint32_t mask = 0;
    if (BGSBipedObjectForm* biped = GetBipedObjectForm(a_entry->object)) {
        mask = biped->bipedModelData.bipedObjectSlots;
    } else if (TESBoundObject* object = a_entry->object) {
        switch (std::uint32_t{ object->formType }) {
        case kLightForm:
            mask = 0;
            break;
        case kWeaponForm:
            mask = GetWeaponSlotMask(static_cast<TESObjectWEAP*>(object));
            break;
        case kAmmoForm:
            mask = kAmmoMask;
            break;
        default:
            mask = 0;
            break;
        }
    }
    return mask;
}

// Adds the entry's slot mask unless its object is missing, a light, a weapon or ammunition, and asks to go on.
std::uint32_t InventoryUtils::GetWornMaskVisitor::Visit(InventoryEntryData* a_entry)
{
    const TESBoundObject* object = a_entry->object;
    if (object && object->formType != kLightForm && object->formType != kWeaponForm && object->formType != kAmmoForm) {
        slotMask |= GetEntrySlotMask(a_entry);
    }
    return 1;
}
