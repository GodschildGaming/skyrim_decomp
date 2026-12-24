// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x776d10 Actor::AutoEquipNewAmmo
// CI hash: 0x776d10 ?AutoEquipNewAmmo@Actor@@QEAAXXZ
// Adapted bodies: none.
#include "Actor_776d10.h"

// Replace incompatible ammunition and trigger a reload when equipping bolts.
void Actor::AutoEquipNewAmmo()
{
    auto* weapon = ActorAmmoGetWeapon(false);
    const bool bow = weapon && weapon->kind == ActorAmmoWeapon::Bow;
    const bool crossbow = weapon && weapon->kind == ActorAmmoWeapon::Crossbow;
    auto* current = dispatch->GetAmmo(this);
    if ((bow || crossbow) && (!current || (current->IsBolt() && !crossbow) ||
        (!current->IsBolt() && crossbow))) {
        auto* inventory = ActorAmmoGetInventory();
        auto* entry = inventory ? inventory->FindAmmo(crossbow) : nullptr;
        if (entry && entry->GetCount() <= 0) {
            entry->SetCount(inventory->GetCount(entry->item));
        }

        if (entry && entry->GetCount() > 0) {
            auto* extra = entry->extras ? entry->extras->first : nullptr;
            auto* item = entry->item;
            auto* manager = g_actorAmmoManager;
            manager->Equip(this, item, extra, entry->GetCount(), nullptr,
                false, false, true, false);
            ActorAmmoCountChanged(entry->GetItem(), entry->GetCount(), false);
            delete entry;

            if (crossbow) {
                ActorAmmoReload reload(this, ActorAmmoDefaultAction(ActorAmmoReload::ReloadAction));
                reload.Process();
            }
        } else if (current && !entry) {
            g_actorAmmoManager->Unequip(this, current, nullptr, 1, nullptr,
                false, false, true, false, nullptr);
        }
    }
}
