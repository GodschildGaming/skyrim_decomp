// Source exposure: mixed (the pinned image listing; the timer helpers come from the included header of 0xad98a0, which also draws on CrashLogger PDB names and executable RTTI).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkTimerCommandAdd, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h, labelled there
// Ownerb6af30, Ownerb6af30::Functionb6af30, Listenerb6af30, MoveWordsb6af30, unk00, listeners, listenerCount, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, a_argument, a_to, a_from, a_bytes, to, from, slot, i, listener: GUESS(low) STANDIN; only what the code uses is declared
// g_timerNameb6af30: GUESS(low); not yet defined in this repository
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbWorld_ad98a0.h"

// guess: the name of the timer around each listener call.
extern const char g_timerNameb6af30[];

// guess: an object that is told about an event; the code calls slot 06 only.
class Listenerb6af30
{
public:
    virtual void Unk_00();                  // 00
    virtual void Unk_01();                  // 01
    virtual void Unk_02();                  // 02
    virtual void Unk_03();                  // 03
    virtual void Unk_04();                  // 04
    virtual void Unk_05();                  // 05
    virtual void Unk_06(void* a_argument);  // 06
};

// Copies a_bytes bytes from a_from to a_to in words of eight bytes, the first word first.
inline void MoveWordsb6af30(void* a_to, const void* a_from, std::int32_t a_bytes)
{
    std::uint64_t* to = static_cast<std::uint64_t*>(a_to);
    const std::uint64_t* from = static_cast<const std::uint64_t*>(a_from);
    for (std::int32_t i = 0; a_bytes > 0; ++i) {
        to[i] = from[i];
        a_bytes -= static_cast<std::int32_t>(sizeof(std::uint64_t));
    }
}

class Ownerb6af30
{
public:
    // Passes the argument to every listener of the list, from the last to the first and each call between two
    // timer commands, then walks the list from the back again and closes the gap of every empty entry.
    void Functionb6af30(void* a_argument);

    std::uint64_t unk00[59];     // 00
    Listenerb6af30** listeners;  // 1D8
    std::int32_t listenerCount;  // 1E0
};
static_assert(offsetof(Ownerb6af30, listeners) == 0x1D8, "listeners offset");
static_assert(offsetof(Ownerb6af30, listenerCount) == 0x1E0, "listenerCount offset");
