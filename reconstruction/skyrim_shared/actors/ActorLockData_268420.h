// Source exposure: mixed (CrashLogger PDB names; Fallout 4 symbol layout hints through reconstruction/skyrim_shared/actors/ActorLockData_268110.h; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ActorLockData: CRASHLOGGER_PDB(59818@2026.10.24)
// pActorBase, pKey1, pKey2, pOtherKeysA, TESActorBase, TESKey: SYMBOLS(fo4-pdb)
// ActorLockData::Function268420, a_key, uiOtherKeyCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TESActorBase;
struct TESKey;

// The lock carried by an actor: two keys of its own and a list of others.
class ActorLockData
{
public:
    // Reports whether the key is one of the lock's keys.
    bool Function268420(const TESKey* a_key) const;  // compared: 0x268420

    TESActorBase* pActorBase;      // 00
    TESKey*       pKey1;           // 08
    TESKey*       pKey2;           // 10
    TESKey**      pOtherKeysA;     // 18
    std::uint8_t  uiOtherKeyCount;  // 20
};
static_assert(offsetof(ActorLockData, uiOtherKeyCount) == 0x20, "key count offset");
