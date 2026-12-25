// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NameTriple_129c460, NamePair129c460, Nameeb1100, unk00, first, second, name, rest: GUESS(low) STANDIN; what the object belongs to is not known
#pragma once

#include <cstdint>

// A handle into the program's shared string table.
class Nameeb1100
{
public:
    ~Nameeb1100();  // callee at 0xeb1100

    std::uint64_t unk00;  // 00
};

// Two handles that belong together.
struct NamePair129c460
{
    Nameeb1100 first;   // 00
    Nameeb1100 second;  // 08
};

// One more handle, followed by such a pair.
class NameTriple_129c460
{
public:
    ~NameTriple_129c460();

    Nameeb1100      name;  // 00
    NamePair129c460 rest;  // 08
};
static_assert(sizeof(NameTriple_129c460) == 0x18, "NameTriple_129c460 size");
