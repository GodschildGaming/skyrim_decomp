// Source exposure: mixed (the pinned image listing; through hkBool.h, sibling declarations and the CrashLogger PDB layout).
// Code origin: written after the merged unit of 0xc6cf20 (unmapped/wrappers/FreeFunction_c6cf20); the result is returned as an object and not written through a pointer argument.
// SPDX-License-Identifier: CC0-1.0
// Objcbf530, unk00, countAndFlag: GUESS(low) STANDIN; the owner is unknown; guess: a table header, the neighbour 0xcbf500 exchanges a pointer at 00 and two numbers at 08 and 0C, and 0xcbf4d0 sets the highest bit at 08 when it takes a given block
// Objcbf530::Functioncbf530: GUESS(low); guess: the result type is hkBool, because the result is returned through memory, as that class would be
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkBool.h"

class Objcbf530
{
public:
    hkBool Functioncbf530() const;  // compared: 0xcbf530

    std::uint64_t unk00;  // 00
    std::int32_t countAndFlag;  // 08
};
static_assert(offsetof(Objcbf530, countAndFlag) == 0x8, "Objcbf530::countAndFlag offset");
