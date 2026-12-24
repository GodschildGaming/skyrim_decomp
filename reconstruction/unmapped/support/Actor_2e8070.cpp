// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e8070 Actor::AddWornOutfit_14028DDA0
// CI hash: 0x2e8070 ?AddWornOutfit_14028DDA0@Actor@@QEAAXPEAUActorOutfit@@_N@Z
// Adapted bodies: none.
#include "Actor_2e8070.h"

// Equip the first matching stack of each item and refresh the actor when requested.
void Actor::AddWornOutfit_14028DDA0(ActorOutfit* outfit, bool immediate)
{
    if (!outfit) {
        return;
    }

    auto* changes = inventoryForOutfit();
    const auto outfitId = outfit->id;
    auto* entries = changes->entries;

    bool update = false;
    Actor* actor = formType == 0x3E ? this : nullptr;
    bool equipped = false;
    if (immediate && actor) {
        update = true;
    }

    for (auto* node = entries; node; node = node->next) {
        auto* entry = node->value;
        if (!entry) {
            break;
        }

        for (auto* stack = entry->extras; stack && (stack->next || stack->value);
             stack = stack->next) {
            auto* extra = stack->value;
            auto* tag = extra->findTag();
            if (tag && tag->outfitId == outfitId) {
                if (actor) {
                    actorOutfitEquipment->equip(actor, entry->item, extra, 1, nullptr,
                                                immediate, false, false, false);
                    equipped = true;
                }
                break;
            }
        }
    }

    if (update) {
        auto* cell = parentCell;
        if (cell && actorOutfitWorld->canUpdate(cell, 0)) {
            if (actorOutfitRegistry->contains(actor)) {
                actorOutfitRegistry->remove(actor);
            }

            auto* registry = actorOutfitRegistry;
            registry->add(actor, actorOutfitWorld->cellIndex(cell, 0), 0);
            if (equipped && cell->state == 4 && actor->process) {
                actor->process->refresh(1);
            }
        }
    }
}
