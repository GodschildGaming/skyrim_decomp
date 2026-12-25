// Source exposure: mixed (CrashLogger PDB names; Fallout 4 symbol layout hints through reconstruction/skyrim_shared/actors/ActorLockData_268110.h; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x268420 ActorLockData::Function268420
// CI hash: 0x268420 ?Function268420@ActorLockData@@QEBA_NPEBUTESKey@@@Z
// Adapted bodies: none
#include "ActorLockData_268420.h"

// Reports whether the key is one of the lock's keys.
bool ActorLockData::Function268420(const TESKey* a_key) const
{
    bool found;
    if (a_key == pKey1 || a_key == pKey2) {
        found = true;
    } else {
        found = false;
        if (pOtherKeysA) {
            const std::uint32_t count = uiOtherKeyCount;
            for (std::uint32_t i = 0; i < count; ++i) {
                if (pOtherKeysA[i] == a_key) {
                    found = true;
                    i = count;  // ends the walk
                }
            }
        }
    }
    return found;
}
