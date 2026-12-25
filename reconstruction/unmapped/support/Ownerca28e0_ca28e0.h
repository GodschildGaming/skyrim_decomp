// Source exposure: mixed (the pinned image listing; the included headers bshavok/hkArray.h and bshavok/hkStringPtr_aa7850.h, which name their own sources, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerca28e0, Functionca28e0, entries, unk00, Entryca28e0, key, value, GetKey, kStringFlag, bits, Calleeaa5930, a_text, a_left, a_right, i: GUESS(low) STANDIN; the class is not identified, and the callee is not yet defined in this repository
// hkArray, hkArray::_data, hkArray::_size: from bshavok/hkArray.h, labelled there
// hkStringPtr, hkStringPtr::m_stringAndFlag: from bshavok/hkStringPtr_aa7850.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkStringPtr_aa7850.h"

// guess: two strings that belong together. The search compares the first; nothing here reads the second.
struct Entryca28e0
{
    // The bit of the stored pointer that is a flag and not part of the address.
    static constexpr std::uintptr_t kStringFlag = 0x1;

    // Returns the text of the key without the flag.
    const char* GetKey() const
    {
        const std::uintptr_t bits = reinterpret_cast<std::uintptr_t>(key.m_stringAndFlag);
        return reinterpret_cast<const char*>(bits & ~kStringFlag);
    }

    hkStringPtr key;    // 00
    hkStringPtr value;  // 08; nothing here touches it
};
static_assert(sizeof(Entryca28e0) == 0x10, "Entryca28e0 size");

// guess: a table of string pairs. Repository unit 0xca23e0 describes the same object with other members, and declares the
// compared function under a placeholder name, without its parameter.
class Ownerca28e0
{
public:
    // Returns the index of the first entry whose key the callee reports as equal to the text, or -1 when there is none.
    std::int32_t Functionca28e0(const char* a_text);  // compared: 0xca28e0

    std::uint64_t unk00[2];        // 00; nothing here touches this gap
    hkArray<Entryca28e0> entries;  // 10
};
static_assert(offsetof(Ownerca28e0, entries) == 0x10, "Ownerca28e0::entries offset");

// Not reconstructed here; guess: compares two strings and returns 0 when they are equal.
std::int32_t Calleeaa5930(const char* a_left, const char* a_right);
