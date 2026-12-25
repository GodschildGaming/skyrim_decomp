// Source exposure: mixed (the pinned image listing; the included hkMultiThreadCheck_aa96a0.h, which draws on the CrashLogger PDB).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owneraa99d0, RemoveMark, a_check, lock, kChecksOffBit, kNoThread, a_criticalSection: GUESS(low) STANDIN; named for what they do or hold here
// EnterCriticalSection, LeaveCriticalSection: OBSERVED STANDIN; the image imports both by these names
// hkMultiThreadCheck, hkMultiThreadCheck::threadId, hkMultiThreadCheck::markCount, hkMultiThreadCheck::unk0A, g_pointerAt_325A8F8: from bshavok/hkMultiThreadCheck_aa96a0.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkMultiThreadCheck_aa96a0.h"

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* a_criticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* a_criticalSection);

// guess: holds a function of hkMultiThreadCheck. The merged header has that class, but does not declare this function as a
// member, so it is a static function here that is passed the object.
class Owneraa99d0
{
public:
    // Does nothing while the checks are off or when there is no lock. Otherwise it takes the lock, counts one mark less and
    // halves unk0A; when no mark is left, it notes that no thread owns the object. Then it gives the lock back.
    static void RemoveMark(hkMultiThreadCheck* a_check);  // compared: 0xaa99d0
};
