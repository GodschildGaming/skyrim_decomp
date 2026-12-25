// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock and the list come from the merged header.
// SPDX-License-Identifier: CC0-1.0
// PersistentFormManager::CreateArmorEnchantment: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateArmorEnchantment63f1d0, PersistentForms63f1d0, unk00, armorEnchantments, unk21, managerLock, a_forms, a_effects: GUESS(low); a view of PersistentFormManager with the second enchantment list, which the merged header leaves unnamed
#pragma once

#include <cstddef>
#include <cstdint>

#include "PersistentFormManager_63f130.h"

// The merged header's PersistentFormManager has no name for the armor list, so the function takes this view of it.
struct PersistentForms63f1d0
{
    std::uint8_t          unk00[0x20];        // 00
    EnchantmentList_63f130 armorEnchantments;  // 20
    std::uint8_t          unk21[0xA7];        // 21
    SpinLock_63f130       managerLock;        // C8
};
static_assert(offsetof(PersistentForms63f1d0, armorEnchantments) == 0x20, "armorEnchantments offset");
static_assert(offsetof(PersistentForms63f1d0, managerLock) == 0xC8, "managerLock offset");

void* CreateArmorEnchantment63f1d0(PersistentForms63f1d0* a_forms, void* a_effects);  // compared: 0x63f1d0
