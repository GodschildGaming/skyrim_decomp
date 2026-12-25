// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock and the list come from the merged header.
// SPDX-License-Identifier: CC0-1.0
// 0x63f1d0 CreateArmorEnchantment63f1d0
// CI hash: 0x63f1d0 ?CreateArmorEnchantment63f1d0@@YAPEAXPEAUPersistentForms63f1d0@@PEAX@Z
// Adapted bodies: CreateArmorEnchantment63f1d0, from its twin 0x63f130 (reconstruction/unmapped/support/PersistentFormManager_63f130.cpp).
#include "FreeFunction_63f1d0.h"

// Finds or creates the armor enchantment with these effects while holding the manager's lock.
void* CreateArmorEnchantment63f1d0(PersistentForms63f1d0* a_forms, void* a_effects)
{
    SpinLockGuard_63f130 guard(a_forms->managerLock);
    return a_forms->armorEnchantments.CreateOrFind(a_effects, &CreateEnchantmentCallback_63f130, false);
}
