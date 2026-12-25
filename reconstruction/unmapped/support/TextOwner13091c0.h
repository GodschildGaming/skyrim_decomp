// Source exposure: mixed (type names in the pinned image; function names from the CrashLogger PDB table through the included header; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the lock guard and the string's move are those of the included merged headers.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// TextOwner13091c0, Function13091c0, unk00, lock, unk20, text, a_text: GUESS(low) STANDIN; the original owner is unknown
// LockGuard_12f9b10, Lock13821d0, AcquireSRWLockExclusive_13821f0, ReleaseSRWLockExclusive_1382250, bnet::impl::FixedString, bnet::impl::StdAllocator: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedString_1349f30.h"
#include "FreeFunction_12fb5d0.h"

// An object with a text that several threads may change.
class TextOwner13091c0
{
public:
    using Text = bnet::impl::FixedString<0x28, 1, 1, bnet::impl::StdAllocator<char>>;

    void Function13091c0(Text&& a_text);  // compared: 0x13091c0

    std::uint64_t unk00[3];  // 00
    Lock13821d0   lock;      // 18
    std::uint64_t unk20[8];  // 20
    Text          text;      // 60
};
static_assert(offsetof(TextOwner13091c0, lock) == 0x18, "TextOwner13091c0::lock offset");
static_assert(offsetof(TextOwner13091c0, text) == 0x60, "TextOwner13091c0::text offset");
