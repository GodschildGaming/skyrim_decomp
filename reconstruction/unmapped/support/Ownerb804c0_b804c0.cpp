// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; names from unmapped/support/Ownerb7eff0_b7eff0.h and reconstruction/generated/crashlogger_pdb/types/hkpBodyOperationEntry.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb804c0 Ownerb804c0::Functionb804c0
// Adapted bodies: none.
// CI hash: 0xb804c0 ?Functionb804c0@Ownerb804c0@@SA_NAEBUhkpBodyOperationEntry_b804c0@@0@Z
#include "Ownerb804c0_b804c0.h"

// guess: the order in which entries are sorted; true puts a_left before a_right. Of two entries of one entity, the one with
// the higher priority comes first. Entries of different entities follow the uid of the entity, the lower first.
bool Ownerb804c0::Functionb804c0(const hkpBodyOperationEntry_b804c0& a_left, const hkpBodyOperationEntry_b804c0& a_right)
{
    if (a_left.entity == a_right.entity) {
        // NOTE: original compares the priorities as unsigned sizes, so a priority below zero counts as higher than any from zero up.
        return static_cast<std::size_t>(a_left.priority) > static_cast<std::size_t>(a_right.priority);
    }
    return a_left.entity->uid < a_right.entity->uid;
}
