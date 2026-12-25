// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1326480, ParseStatus, Status1326480, kActive, kInactive, kAll, OptionalStatus1326480, storage, hasValue, a_value, a_text: GUESS(low) STANDIN; the enumerators are named after the initials and the word the function compares with, only what it uses is declared
// g_string1a3f060, g_string18c0ba8, g_string1817284: GUESS(low); the texts for the three states, not yet defined in this repository
// _stricmp, a_lhs, a_rhs: GUESS(low); the C runtime's compare without regard to case
#pragma once

#include <cstdint>
#include <new>
#include <type_traits>

extern "C" int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

extern const char g_string1a3f060[];
extern const char g_string18c0ba8[];
extern const char g_string1817284[];

// guess: a status read from a text.
enum class Status1326480 : std::int32_t
{
    kActive = 0,
    kInactive = 1,
    kAll = 2,
};

// A status that may be absent. It is built in its storage only when there is one.
struct OptionalStatus1326480
{
    // Starts without a status; the storage is left as it is.
    OptionalStatus1326480() : hasValue(false) {}

    // Builds a copy of a_value in the storage.
    OptionalStatus1326480(Status1326480 a_value) : hasValue(true) { new (&storage) Status1326480(a_value); }

    std::aligned_storage_t<sizeof(Status1326480), alignof(Status1326480)> storage;  // 00
    bool hasValue;                                                                  // 04
};
static_assert(sizeof(OptionalStatus1326480) == 0x8, "OptionalStatus1326480 size");

// Holds the function only; its class is not known. leaves/ReturnFirstWrappers.h declares the function at this address
// under a placeholder name, with the place of the result as its only parameter.
class Owner1326480
{
public:
    // Reads a status from its text, without regard to case. Gives an empty result for any other text.
    static OptionalStatus1326480 ParseStatus(const char* a_text);  // compared: 0x1326480
};
