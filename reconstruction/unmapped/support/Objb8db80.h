// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through bshavok/hkArray.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Objb8db80, Objb8db80::CollectKeys, code, unk00, Walkerb8db80, Walkerb8db80::Run_b94290, keys, unk08, Stateb8db80, keyOffset, property, a_keys, a_state, a_code, walker, state: GUESS(low) STANDIN; the owner is not known
// hkArray: from bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"

// guess: what the walk carries from one command to the next. The callee adds the first word to every key it writes.
struct Stateb8db80
{
    std::uint32_t keyOffset = 0;  // 00
    std::uint32_t property = 0;   // 04
};

// Walks a command stream and appends the keys it meets to an array.
class Walkerb8db80
{
public:
    void Run_b94290(const Stateb8db80* a_state, const std::uint8_t* a_code);  // callee at 0xb94290, declared only

    hkArray<std::uint32_t>* keys;      // 00
    std::uint64_t           unk08[3];  // 08, not set here
};

// guess: the owner is hkpMoppCode, which keeps its code bytes at this offset; nothing here proves it.
class Objb8db80
{
public:
    // Appends every key the code holds to the array.
    void CollectKeys(hkArray<std::uint32_t>* a_keys) const;  // compared: 0xb8db80

    std::uint64_t       unk00[4];  // 00, not touched here
    const std::uint8_t* code;      // 20
};
static_assert(offsetof(Objb8db80, code) == 0x20, "code offset");
