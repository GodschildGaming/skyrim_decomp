// Source exposure: mixed (community declarations; names from the 2013 linker map; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the lookup is the template of the included merged header unmapped/support/BSTHashMapBase_bddec0.h, and the hash policy follows the one for BSFixedString there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj1196530: GUESS(low) STANDIN; the original class is unknown
// FixedString1196530: GUESS(low) STANDIN; FixedString_11965d0 in the merged ScatterTable_11965d0.h, a view of the same table, is the same class
// FixedString1196530::Copy: CRASHLOGGER_PDB(59818@2026.10.24); its name for 0xeb1b70 is BSFixedString::Copy
// BSTScatterTableDefaultHashPolicy::Hash: SYMBOLS(tesv-2013-map); as in the included header
// Function1196530, IsEqual, AssignPointer, value, hash, a_other, a_value, a_key, a_lhs, a_rhs, a_target, a_source: GUESS(low)
// BSTHashMapBase, GetAt, BSTScatterTableDefaultHashPolicy, CRC32Calculator: declared and labelled in the included header
#pragma once

#include <cstdint>

#include "BSTHashMapBase_bddec0.h"

// A pooled string handle of the second kind: its functions are not those of the shared string class, whose Copy is another
// function. The merged ScatterTable_11965d0.h also declares it, but its includes conflict with those of the lookup used here.
struct FixedString1196530
{
    void Copy(const FixedString1196530& a_other);  // callee at 0xeb1b70, declared only

    const char* value;  // 00
};
static_assert(sizeof(FixedString1196530) == 0x8, "FixedString1196530 size");

// Equal strings share one pooled buffer, so the buffer's address stands for the string.
template <>
struct BSTScatterTableDefaultHashPolicy<FixedString1196530>
{
    // Hashes the address of the pooled text.
    static std::uint32_t Hash(const FixedString1196530& a_key)
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key.value));
        return hash;
    }

    // Whether both handles share one pooled text.
    static bool IsEqual(const FixedString1196530& a_lhs, const FixedString1196530& a_rhs) { return a_lhs.value == a_rhs.value; }
};

// The included lookup hands over the value it finds with a function of this name; a string is copied by its own function.
inline void AssignPointer(FixedString1196530& a_target, const FixedString1196530& a_source)
{
    a_target.Copy(a_source);
}

// A table from one string to another. guess: that it derives from the engine's table class.
class Obj1196530 : public BSTHashMapBase<FixedString1196530, FixedString1196530>
{
public:
    bool Function1196530(FixedString1196530& a_value, const FixedString1196530& a_key) const;  // compared: 0x1196530
};
static_assert(sizeof(Obj1196530) == 0x30, "Obj1196530 size");
