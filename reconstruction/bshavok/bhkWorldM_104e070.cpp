// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations, FO4 PDB names and sibling sources through the included shared headers).
// Code origin: written from the pinned image listing; the removal body follows the matched 0x104e5f0 (reconstruction/unmapped/support/bhkWorldM_104e5f0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x104e070 bhkWorldM::Function104e070
// Adapted bodies: the removal body, from bhkWorldM::sub_140DA9A90 in reconstruction/unmapped/support/bhkWorldM_104e5f0.cpp (CC0-1.0).
#include "bhkWorldM_104e070.h"

// The allocation context of the world wrapper.
const std::uint32_t kWorldMemoryContext = 0x34;
// The owner flag that is cleared once its entry has been handed over.
constexpr std::uint8_t kOwnerPendingFlag = 0x20;

// The owner of an entry, or null when there is no entry.
inline WorldEntryOwner_104e070* GetOwner_104e070(const WorldEntry_104e070* a_entry)
{
    return a_entry ? a_entry->owner : nullptr;
}

// Calls two functions that presumably work off other lists, then hands the waiting entries to the Havok world under its write lock and drops
// their references; the flag picks which of two functions finishes.
void bhkWorldM::Function104e070(bool a_flushAll)
{
    Function104e8e0();
    Function104e760();
    {
        AutoMemContext context(kWorldMemoryContext);
        if (unkC518.size > 0) {
            WorldEntityTarget* const world = GetWorldObj();
            if (world) {
                WorldWriteLockGuard guard(this, 1);
                Callee_b56780(world, static_cast<WorldEntry_104e070**>(unkC518.data), unkC518.size);
                for (std::uint32_t i = 0; i < unkC518.size; ++i) {
                    WorldEntry_104e070** const waiting = static_cast<WorldEntry_104e070**>(unkC518.data);
                    WorldEntryOwner_104e070* const entryOwner = GetOwner_104e070(waiting[i]);
                    if (entryOwner) {
                        entryOwner->flags &= ~kOwnerPendingFlag;
                    }
                    static_cast<WorldEntry_104e070**>(unkC518.data)[i]->RemoveReference();
                }
                if (unkC518.data) {
                    unkC518.size = 0;
                }
            }
        }
    }
    if (a_flushAll) {
        Function104e3f0();
    } else {
        Function104e210();
    }
}
