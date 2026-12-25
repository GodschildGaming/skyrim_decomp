// Source exposure: mixed (the pinned image listing; the timer helpers come from the included header of 0xad98a0, which also draws on CrashLogger PDB names and executable RTTI).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkTimerCommandAdd, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h, labelled there
// Ownerb6c110, Ownerb6c110::Functionb6c110, Listenerb6c110, MoveWordsb6c110, unk00, listeners, listenerCount, Unk_00, Unk_01, a_first, a_second, a_to, a_from, a_bytes, to, from, slot, i: GUESS(low) STANDIN; only what the code uses is declared
// g_timerNameb6c110: GUESS(low); not yet defined in this repository
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbWorld_ad98a0.h"

// guess: the name of the timer around each listener call.
extern const char g_timerNameb6c110[];

// guess: an object that is told about an event; the code calls slot 01 only.
class Listenerb6c110
{
public:
    virtual void Unk_00();                               // 00
    virtual void Unk_01(void* a_first, void* a_second);  // 01
};

// Copies a_bytes bytes from a_from to a_to in words of eight bytes, the first word first.
inline void MoveWordsb6c110(void* a_to, const void* a_from, std::int32_t a_bytes)
{
    std::uint64_t* to = static_cast<std::uint64_t*>(a_to);
    const std::uint64_t* from = static_cast<const std::uint64_t*>(a_from);
    for (std::int32_t i = 0; a_bytes > 0; ++i) {
        to[i] = from[i];
        a_bytes -= static_cast<std::int32_t>(sizeof(std::uint64_t));
    }
}

class Ownerb6c110
{
public:
    // Passes the two arguments to every listener of the list, from the last to the first and each call between two
    // timer commands, then walks the list from the back again and closes the gap of every empty entry.
    void Functionb6c110(void* a_first, void* a_second);

    std::uint64_t unk00[73];     // 00
    Listenerb6c110** listeners;  // 248
    std::int32_t listenerCount;  // 250
};
static_assert(offsetof(Ownerb6c110, listeners) == 0x248, "listeners offset");
static_assert(offsetof(Ownerb6c110, listenerCount) == 0x250, "listenerCount offset");
