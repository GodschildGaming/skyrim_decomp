// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x4cb640, same change.
// SPDX-License-Identifier: CC0-1.0
// Function4d0de0, Owner4d0de0, Table4d0de0, Table4d0de0::ForEach4d1850, Visitor4d0de0, Function4d1520, unk00, table10, a_owner, a_visitor, a_key, a_value: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// Called with the key and the value of a table entry; the visit goes on while it returns 1.
using Visitor4d0de0 = std::uint32_t (*)(std::uint32_t a_key, void* a_value);

// A partial view of a hash table with 32-bit keys.
class Table4d0de0
{
public:
    void ForEach4d1850(Visitor4d0de0 a_visitor);  // external: 0x4d1850
};

// A partial view: only the table the function visits.
struct Owner4d0de0
{
    std::uint8_t unk00[0x10];  // 00
    Table4d0de0 table10;       // 10
};
static_assert(offsetof(Owner4d0de0, table10) == 0x10, "Owner4d0de0::table10 offset");

// It always asks for the next entry; the merged unit Obj4d1520 holds its body as a method, which cannot be passed as a callback.
std::uint32_t Function4d1520(std::uint32_t a_key, void* a_value);  // external: 0x4d1520

void Function4d0de0(Owner4d0de0* a_owner);  // compared: 0x4d0de0
