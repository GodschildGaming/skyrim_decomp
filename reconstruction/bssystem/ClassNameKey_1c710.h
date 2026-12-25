// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the hash helper is declared by the merged unmapped/support/Obj892830.h.
// SPDX-License-Identifier: CC0-1.0
// ClassNameKey_1c710, Get, GetClassNameKey_1c710, a_cachedKey, a_name: GUESS(low)
#pragma once

#include "../unmapped/support/Obj892830.h"

#include <cstdint>

// The key under which a class is registered: a hash of its name, kept in a global of the class.
struct ClassNameKey_1c710
{
    // Returns the key, hashing the name only while the cached key is zero.
    static std::uint32_t Get(std::uint32_t& a_cachedKey, const char* a_name)
    {
        if (a_cachedKey == 0) {
            Function0ce2240(a_cachedKey, a_name, false);
        }
        return a_cachedKey;
    }
};

// Returns the key of a class name.
inline std::uint32_t GetClassNameKey_1c710(std::uint32_t& a_cachedKey, const char* a_name)
{
    return ClassNameKey_1c710::Get(a_cachedKey, a_name);
}
