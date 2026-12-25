// Source exposure: mixed (the pinned image listing; community headers and sibling sources through the merged headers included).
// Code origin: adapted from the merged unit unmapped/support/Owner505580_505580.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner4282c0, Lists4282c0, ObjectHolder4282c0: GUESS(low) STANDIN
// Reset, object, name, lists, unk00: GUESS(low)
// NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiPointer.h"

struct Lists4282c0
{
    ~Lists4282c0();  // callee at 0x42b2e0

    std::uint8_t unk00[0x48];  // 00
};

// Holds one reference to a counted object.
class ObjectHolder4282c0
{
public:
    ~ObjectHolder4282c0()
    {
        NiRefObject* const held = object;
        if (held) {
            held->DecRefCount();
        }
    }

    // Gives the reference back early.
    void Reset()
    {
        NiRefObject* const held = object;
        if (held) {
            object = nullptr;
            held->DecRefCount();
        }
    }

    NiRefObject* object;  // 00
};

class Owner4282c0
{
public:
    ~Owner4282c0();  // compared: 0x4282c0

    std::uint64_t      unk00;   // 00
    BSFixedString      name;    // 08
    Lists4282c0        lists;   // 10
    ObjectHolder4282c0 object;  // 58
};
static_assert(offsetof(Owner4282c0, name) == 0x8, "Owner4282c0::name offset");
static_assert(offsetof(Owner4282c0, lists) == 0x10, "Owner4282c0::lists offset");
static_assert(offsetof(Owner4282c0, object) == 0x58, "Owner4282c0::object offset");
