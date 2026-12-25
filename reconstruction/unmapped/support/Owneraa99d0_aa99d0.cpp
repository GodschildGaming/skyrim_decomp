// Source exposure: mixed (the pinned image listing; the included hkMultiThreadCheck_aa96a0.h, which draws on the CrashLogger PDB).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa99d0 Owneraa99d0::RemoveMark
// Adapted bodies: none.
// CI hash: 0xaa99d0 ?RemoveMark@Owneraa99d0@@SAXPEAVhkMultiThreadCheck@@@Z
#include "Owneraa99d0_aa99d0.h"

namespace
{
// guess: set in markCount while the checks are off.
constexpr std::uint16_t kChecksOffBit = 0x8000;

// guess: the threadId of an object that no thread owns.
constexpr std::uint32_t kNoThread = 0xFFFFFFF1;
}

// Does nothing while the checks are off or when there is no lock. Otherwise it takes the lock, counts one mark less and
// halves unk0A; when no mark is left, it notes that no thread owns the object. Then it gives the lock back.
void Owneraa99d0::RemoveMark(hkMultiThreadCheck* a_check)
{
    if ((a_check->markCount & kChecksOffBit) == 0) {
        void* lock = g_pointerAt_325A8F8;
        if (lock != nullptr) {
            EnterCriticalSection(lock);
            --a_check->markCount;
            a_check->unk0A >>= 1;
            if (a_check->markCount == 0) {
                a_check->threadId = kNoThread;
            }
            LeaveCriticalSection(lock);
        }
    }
}
