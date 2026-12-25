// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; names from unmapped/support/Ownerb7eff0_b7eff0.h and reconstruction/generated/crashlogger_pdb/types/hkpBodyOperationEntry.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerb804c0, Functionb804c0, a_left, a_right: GUESS(low); the owner is not identified
// hkpBodyOperationEntry_b804c0: GUESS(low) CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view of hkpBodyOperationEntry (reconstruction/generated/crashlogger_pdb/types/hkpBodyOperationEntry.h)
// entity, operation, priority: CRASHLOGGER_PDB(59818@2026.10.24); that these are the members read is a guess from their offsets
// hkpEntity_b7eff0, uid: from unmapped/support/Ownerb7eff0_b7eff0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Ownerb7eff0_b7eff0.h"

// guess: an operation that waits to be carried out on an entity.
struct hkpBodyOperationEntry_b804c0
{
    hkpEntity_b7eff0* entity;     // 00
    void*             operation;  // 08, only keeps the offset
    std::int32_t      priority;   // 10
};
static_assert(offsetof(hkpBodyOperationEntry_b804c0, priority) == 0x10, "hkpBodyOperationEntry_b804c0::priority offset");

class Ownerb804c0
{
public:
    // guess: the order in which entries are sorted; true puts a_left before a_right. Of two entries of one entity, the one with
    // the higher priority comes first. Entries of different entities follow the uid of the entity, the lower first.
    static bool Functionb804c0(const hkpBodyOperationEntry_b804c0& a_left, const hkpBodyOperationEntry_b804c0& a_right);  // compared: 0xb804c0
};
