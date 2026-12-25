// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NameTable_f84b0, NameTableBuilder_f84b0, Name_f84b0, Build1314070, kNameCount, count, names, text, value: GUESS(low) STANDIN
// g_names3358040: GUESS(low) STANDIN; named after its address
#pragma once

#include <cstddef>
#include <cstdint>

struct Name_f84b0
{
    const char*  text;   // 00
    std::int32_t value;  // 08
};
static_assert(sizeof(Name_f84b0) == 0x10, "Name_f84b0 size");

// Names with their numbers, in a fixed amount of room.
class NameTable_f84b0
{
public:
    static constexpr std::size_t kNameCount = 238;

    ~NameTable_f84b0();

    std::size_t count;              // 00
    Name_f84b0  names[kNameCount];  // 08
};
static_assert(offsetof(NameTable_f84b0, names) == 0x08, "names offset");

// Has no state; it only fills in the table.
class NameTableBuilder_f84b0
{
public:
    NameTable_f84b0 Build1314070() const;  // callee at 0x1314070
};

extern const NameTable_f84b0 g_names3358040;  // data at 0x3358040
