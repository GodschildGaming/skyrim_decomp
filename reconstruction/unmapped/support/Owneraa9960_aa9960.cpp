// Source exposure: mixed (pinned image listing; bshavok/hkMultiThreadCheck_aa96a0.h, unmapped/support/FreeFunction_ab37b0.h and generated/crashlogger_pdb/types/CRITICAL_SECTION.h, which draws on CrashLogger PDB types).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa9960 Owneraa9960::Functionaa9960
// CI hash: 0xaa9960 ?Functionaa9960@Owneraa9960@@SA_NPEAVhkMultiThreadCheck@@@Z
// Adapted bodies: none.
#include "Owneraa9960_aa9960.h"

// Returns false only when bit 0x8000 of markCount is clear, the global pointer is set and threadId
// differs from what Functionab37b0 returns; they are compared while the critical section named by
// that pointer is held. Returns true in every other case.
bool Owneraa9960::Functionaa9960(hkMultiThreadCheck* a_check)
{
    if ((a_check->markCount & kDisabledBit) == 0) {
        CRITICAL_SECTION* lock = static_cast<CRITICAL_SECTION*>(g_pointerAt_325A8F8);
        if (lock) {
            EnterCriticalSection(lock);
            bool owned = a_check->threadId == static_cast<std::uint32_t>(Functionab37b0());
            LeaveCriticalSection(lock);
            return owned;
        }
    }
    return true;
}
