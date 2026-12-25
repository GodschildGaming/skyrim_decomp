// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the class view, the array helpers and the function follow hkpWorld_b6b0a0 (reconstruction/bshavok/hkpWorld_b6b0a0.h and .cpp) in open pull request 4184 (commit 8d3b9660eb, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld_b6b4c0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkpWorld with the listener array that the merged header does not reach
// worldPostSimulationListeners: CRASHLOGGER_PDB(59818@2026.10.24); CommonLibSSE-NG gives hkpWorld the same member at the same offset
// hkpWorldPostSimulationListener, PostSimulationCallback, InactiveEntityMovedCallback: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionb6b4c0: GUESS(low); a placeholder, CrashLogger has no real name for it
// g_timer19f5828: GUESS(low); a timer name, bound by address
// CopyForward, RemoveAtAndCopy, RemoveNullEntries, a_array, a_index, a_to, a_from, a_numBytes, i: GUESS(low)
// a_world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0D8: GUESS(low)
// hkpWorld, hkTimerSplitList, hkTimerEndList, hkArray: from bshavok/hkpWorld_b5a190.h and bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkpWorld_b5a190.h"

extern const char g_timer19f5828[];

// Told when a simulation step of the world is over.
class hkpWorldPostSimulationListener
{
public:
    virtual ~hkpWorldPostSimulationListener();                    // 00
    virtual void PostSimulationCallback(hkpWorld* a_world) = 0;   // 01
    virtual void InactiveEntityMovedCallback(hkpWorld* a_world);  // 02
};

// Copies whole elements, first to last. guess: the amount is in bytes because the original is a general memory copy.
template <class T>
inline void CopyForward(T* a_to, const T* a_from, std::int32_t a_numBytes)
{
    for (std::int32_t i = 0; a_numBytes > 0; ++i, a_numBytes -= static_cast<std::int32_t>(sizeof(T))) {
        a_to[i] = a_from[i];
    }
}

// Takes one element out and moves the later ones down by one place, so the order stays.
template <class T>
inline void RemoveAtAndCopy(hkArray<T>& a_array, std::int32_t a_index)
{
    --a_array._size;
    CopyForward(a_array._data + a_index, a_array._data + a_index + 1, (a_array._size - a_index) * static_cast<std::int32_t>(sizeof(T)));
}

// Takes the null entries, last to first, out of a listener array.
template <class T>
inline void RemoveNullEntries(hkArray<T>& a_array)
{
    for (std::int32_t i = a_array._size - 1; i >= 0; --i) {
        if (a_array._data[i] == nullptr) {
            RemoveAtAndCopy(a_array, i);
        }
    }
}

// The merged view of hkpWorld, extended to its post simulation listeners.
class hkpWorld_b6b4c0 : public hkpWorld
{
public:
    // Calls every listener, last to first, then takes the empty entries out of the array.
    void Functionb6b4c0();  // compared: 0xb6b4c0

    std::uint8_t                             unk0D8[0x130];                 // 0D8
    hkArray<hkpWorldPostSimulationListener*> worldPostSimulationListeners;  // 208
};
static_assert(offsetof(hkpWorld_b6b4c0, worldPostSimulationListeners) == 0x208, "hkpWorld::worldPostSimulationListeners offset");
