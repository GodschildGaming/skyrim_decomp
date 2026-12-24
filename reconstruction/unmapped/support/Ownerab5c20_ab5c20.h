// Source exposure: mixed (the pinned image listing; bshavok/hkBool.h, which draws on CrashLogger PDB layout and sibling decompilations; unmapped/support/hkbCharacterSetup_afffe0.h, which draws on community declarations and CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkBool: from bshavok/hkBool.h, labelled there
// hkString::strCmp: from unmapped/support/hkbCharacterSetup_afffe0.h, labelled there (included by the .cpp)
// Ownerab5c20, Slotab5c20, kEmptyKeyab5c20, Ownerab5c20::Functionab5c20, slots, unk08, hashMask, key, value, unk10, i, probe: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

#include "../../bshavok/hkBool.h"

// guess: one slot of an open-addressing table; a key of kEmptyKeyab5c20 marks an unused slot.
struct Slotab5c20
{
    std::uint64_t key;    // 00
    const char*   value;  // 08
    std::uint64_t unk10;  // 10
};

// Slot key that marks an unused slot.
constexpr std::uint64_t kEmptyKeyab5c20 = 0xFFFFFFFFFFFFFFFFull;

// guess: a table of slots with a mask for probing.
class Ownerab5c20
{
public:
    // guess: the table's self-check. Looks every used slot up again: probes from the position the key gives until a slot with the same key and an equal value string is found. Returns true.
    hkBool Functionab5c20();  // compared: 0xab5c20

    Slotab5c20*  slots;     // 00
    std::int32_t unk08;     // 08
    std::int32_t hashMask;  // 0C
};
