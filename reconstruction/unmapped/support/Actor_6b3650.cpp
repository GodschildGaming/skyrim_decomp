// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6b3650 Actor::AddWornItem
// CI hash: 0x6b3650 ?AddWornItem@Actor@@QEAA_NPEAVTESForm@@HPEAUActorWornExtra@@_N22@Z
// Adapted bodies: none.
#include "Actor_6b3650.h"

// Clear conflicting equipment and add the item unless a worn entry blocks removal.
bool Actor::AddWornItem(TESForm* item, int count, ActorWornExtra* details,
                        bool force, bool silent, bool left)
{
    auto& biped = dispatch->biped(this, false);
    auto* mask = item->mask();
    bool blocked = false;
    auto* changes = makeInventory();

    if (mask && biped) {
        auto* skin = base->skin();
        for (int slot = 0; slot < ActorWornSlotCount; ++slot) {
            if (!mask->covers(slot)) {
                continue;
            }

            for (int index = 0; index < ActorWornSlotCount; ++index) {
                auto* form = biped->slots[index].form;
                auto* worn = dynamic_cast<BGSBipedObjectForm*>(form);
                if (!worn || worn == (skin ? &skin->mask : nullptr) ||
                    !worn->covers(slot) || form->kind == 14) {
                    continue;
                }

                auto* entry = extra.inventory()->findWorn(slot, nullptr, nullptr, false);
                ActorWornExtra* data = nullptr;
                if (entry && entry->lists && *entry->lists) {
                    if ((*entry->lists)->locked()) {
                        blocked = true;
                    }
                    data = *entry->lists;
                }

                if (!blocked && entry) {
                    if (!g_actorWornManager->keep(entry->item)) {
                        g_actorWornManager->unequip(this, entry->item, data, 1, nullptr,
                                                    false, false, true, false, nullptr);
                    }
                    for (int part = 0; part < ActorWornSlotCount; ++part) {
                        auto& other = biped->slots[part];
                        if (other.form == form && worn->covers(part)) {
                            biped->detach(other.attachment);
                        }
                    }
                }
                delete entry;
            }
        }
        if (blocked) {
            return false;
        }
    }

    if (process) {
        switch (item->kind) {
        case 42: {
            auto* current = process->equipped();
// NOTE: The original assumes a different equipped item has a list head.
            if (current && current->item != item) {
                g_actorWornManager->unequip(this, current->item, *current->lists, 1, nullptr,
                                            false, false, true, false, nullptr);
            }
            break;
        }
        case 50:
            dispatch->prepare(this, item);
            break;
        }
    }

    changes->add(item, count, this, details, left, force, silent);
    if (item->kind == 26) {
        dispatch->updateArmor(this, g_actorWornHidden ? nullptr : item);
        if (auto* effect = item->enchantment(details)) {
            effect->refresh();
        }
    }
    if (needsCondition()) {
        dispatch->updateCondition(this, true, extra.condition()->value);
    }
    return true;
}
