// Source exposure: mixed (the pinned image listing; the timer helpers come from the included header of 0xad98a0, which also draws on CrashLogger PDB names and executable RTTI).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkTimerCommandAdd, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h, labelled there
// Ownerb6c290, Ownerb6c290::Functionb6c290, Listenerb6c290, MoveWordsb6c290, unk00, listeners, listenerCount, Unk_00, Unk_01, a_owner, a_to, a_from, a_bytes, to, from, slot, i: GUESS(low) STANDIN; only what the code uses is declared
// g_timerNameb6c290: GUESS(low); not yet defined in this repository
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbWorld_ad98a0.h"

class Ownerb6c290;

// guess: the name of the timer around each listener call.
extern const char g_timerNameb6c290[];

// guess: an object that is told about an event; the code calls slot 01 only.
class Listenerb6c290
{
public:
    virtual void Unk_00();                      // 00
    virtual void Unk_01(Ownerb6c290* a_owner);  // 01
};

// Copies a_bytes bytes from a_from to a_to in words of eight bytes, the first word first.
inline void MoveWordsb6c290(void* a_to, const void* a_from, std::int32_t a_bytes)
{
    std::uint64_t* to = static_cast<std::uint64_t*>(a_to);
    const std::uint64_t* from = static_cast<const std::uint64_t*>(a_from);
    for (std::int32_t i = 0; a_bytes > 0; ++i) {
        to[i] = from[i];
        a_bytes -= static_cast<std::int32_t>(sizeof(std::uint64_t));
    }
}

class Ownerb6c290
{
public:
    // Passes this object to every listener of the list, from the last to the first and each call between two
    // timer commands, then walks the list from the back again and closes the gap of every empty entry.
    void Functionb6c290();

    std::uint64_t unk00[61];     // 00
    Listenerb6c290** listeners;  // 1E8
    std::int32_t listenerCount;  // 1F0
};
static_assert(offsetof(Ownerb6c290, listeners) == 0x1E8, "listeners offset");
static_assert(offsetof(Ownerb6c290, listenerCount) == 0x1F0, "listenerCount offset");
