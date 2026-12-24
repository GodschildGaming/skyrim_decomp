// Source exposure: mixed (the pinned image listing; through hkBool.h, sibling declarations and the CrashLogger PDB layout).
// Code origin: written after the merged unit of 0xc6cf20 (unmapped/wrappers/FreeFunction_c6cf20); the result is returned as an object and not written through a pointer argument.
// SPDX-License-Identifier: CC0-1.0
// Objc68300, unk00, countAndFlag: GUESS(low) STANDIN; the owner is unknown
// Objc68300::Functionc68300: GUESS(low); guess: the result type is hkBool, because the result is returned through memory, as that class would be
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkBool.h"

class Objc68300
{
public:
    hkBool Functionc68300() const;  // compared: 0xc68300

    std::uint64_t unk00;  // 00
    std::int32_t countAndFlag;  // 08
};
static_assert(offsetof(Objc68300, countAndFlag) == 0x8, "Objc68300::countAndFlag offset");
