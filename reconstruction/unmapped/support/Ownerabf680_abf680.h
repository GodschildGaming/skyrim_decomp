// Source exposure: mixed (the pinned image listing; bshavok/hkBool.h, which draws on CrashLogger PDB layout and sibling decompilations; unmapped/support/hkbCharacterSetup_afffe0.h, which draws on community declarations and CrashLogger PDB names; the twin unit reconstruction/unmapped/support/Ownerab5c20_ab5c20).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xab5c20 (unmapped/support/Ownerab5c20_ab5c20): source copied, names replaced by placeholders, no member or constant changed.
// hkBool: from bshavok/hkBool.h, labelled there
// hkString::strCmp: from unmapped/support/hkbCharacterSetup_afffe0.h, labelled there (included by the .cpp)
// Ownerabf680, Slotabf680, kEmptyKeyabf680, Ownerabf680::Functionabf680, slots, unk08, hashMask, key, value, unk10, i, probe: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

#include "../../bshavok/hkBool.h"

// guess: one slot of an open-addressing table; a key of kEmptyKeyabf680 marks an unused slot.
struct Slotabf680
{
    std::uint64_t key;    // 00
    const char*   value;  // 08
    std::uint64_t unk10;  // 10
};

// Slot key that marks an unused slot.
constexpr std::uint64_t kEmptyKeyabf680 = 0xFFFFFFFFFFFFFFFFull;

// guess: a table of slots with a mask for probing.
class Ownerabf680
{
public:
    // guess: the table's self-check. Looks every used slot up again: probes from the position the key gives until a slot with the same key and an equal value string is found. Returns true.
    hkBool Functionabf680();  // compared: 0xabf680

    Slotabf680*  slots;     // 00
    std::int32_t unk08;     // 08
    std::int32_t hashMask;  // 0C
};
