// Source exposure: mixed (the pinned image listing; a CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4cb640, Owner4cb640, Table4cb640, Table4cb640::ForEach4d1850, Visitor4cb640, Function4d14c0, unk00, table10, a_owner, a_visitor, a_key, a_value: GUESS(low) STANDIN; the owner is not identified
// CheckObstacles3DFunctor: CRASHLOGGER_PDB(59818@2026.10.24); the name of 0x4d14c0, cited in a comment only
#pragma once

#include <cstddef>
#include <cstdint>

// Called with the key and the value of a table entry; the visit goes on while it returns 1.
using Visitor4cb640 = std::uint32_t (*)(std::uint32_t a_key, void* a_value);

// A partial view of a hash table with 32-bit keys.
class Table4cb640
{
public:
    void ForEach4d1850(Visitor4cb640 a_visitor);  // external: 0x4d1850
};

// A partial view: only the table the function visits.
struct Owner4cb640
{
    std::uint8_t unk00[0x10];  // 00
    Table4cb640 table10;       // 10
};
static_assert(offsetof(Owner4cb640, table10) == 0x10, "Owner4cb640::table10 offset");

// The CrashLogger PDB names the function here CheckObstacles3DFunctor.
std::uint32_t Function4d14c0(std::uint32_t a_key, void* a_value);  // external: 0x4d14c0

void Function4cb640(Owner4cb640* a_owner);  // compared: 0x4cb640
