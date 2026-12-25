// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names; community declarations through the included shared header).
// Code origin: the slot mask helpers adapt InventoryEntryData::GetSlotMask and GetWeaponSlotMask of the repository inventory units; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryUtils, GetWornMaskVisitor: EXE_RTTI STANDIN
// GetWornMaskVisitor::Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// GetWornMaskVisitor::slotMask, GetEntrySlotMask, GetWeaponSlotMask, a_weapon, a_entry, object, biped, type, mask, kLightForm, kWeaponForm, kAmmoForm, kAmmoMask, kNoWeaponType, kWeaponTypes, GetWornMaskVisitor_2422f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/inventory/InventoryChanges.h"

// The form types told apart, the mask ammunition maps to, and the bounds of the weapon type index.
constexpr std::uint32_t kLightForm = 0x1F;
constexpr std::uint32_t kWeaponForm = 0x29;
constexpr std::uint32_t kAmmoForm = 0x2A;
constexpr std::int32_t  kAmmoMask = 0x29;
constexpr std::int32_t  kNoWeaponType = -1;
constexpr std::int32_t  kWeaponTypes = 10;

namespace InventoryUtils
{
    // Collects the slot masks of the visited entries, leaving out entries with no object, lights, weapons and ammunition.
    // The image places the class in an unnamed namespace. It is declared in the enclosing one here, because symbols of an
    // unnamed namespace contain a value made from the source path and would differ between checkouts.
    class GetWornMaskVisitor : public InventoryChanges::IItemChangeVisitor
    {
    public:
        std::uint32_t Visit(InventoryEntryData* a_entry) override;  // compared: 0x2422f0

        std::uint32_t slotMask;  // 08
    };
    static_assert(offsetof(GetWornMaskVisitor, slotMask) == 0x08, "slotMask offset");
}
