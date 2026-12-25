// Source exposure: mixed (the pinned image listing; through hkHeapArray_b96a60.h, CommonLibSSE-NG declarations, run-time type information and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner10eb6e0, Pool10eb6e0: STANDIN GUESS(low); the classes are not identified, only what the constructor stores
// Pool10eb6e0::head, Pool10eb6e0::current, Pool10eb6e0::used: GUESS(low); laid out as the block lists of bshavok/BlockList_10ebfc0.h
// unk00, unk04, unk08, unk0C, unk0D, unk10, unk14, unk18, unk28, unk38, unk48, unk58, unk70, unk88, unk8C, unk90, unk9C, unkA0, unkB0, unkC0, unkD0, unkD8, unkE8: GUESS(low); named by offset
// hkHeapArray: from bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"

// Three words that start at zero, presumably a list of blocks without any block.
struct Pool10eb6e0
{
    // Starts without blocks.
    Pool10eb6e0() : head(nullptr), current(nullptr), used(0) {}

    void*         head;     // 00
    void*         current;  // 08
    std::uint64_t used;     // 10
};
static_assert(sizeof(Pool10eb6e0) == 0x18, "Pool10eb6e0 size");

// A mesh tool's settings and working lists; its caller builds it on the stack.
class Owner10eb6e0
{
public:
    // Sets the default settings and starts with every list empty.
    Owner10eb6e0();  // compared: 0x10eb6e0

    std::uint32_t      unk00;     // 00, not set here
    float              unk04;     // 04
    std::int32_t       unk08;     // 08
    bool               unk0C;     // 0C
    bool               unk0D;     // 0D
    float              unk10;     // 10
    float              unk14;     // 14
    hkHeapArray<void*> unk18;     // 18
    hkHeapArray<void*> unk28;     // 28
    hkHeapArray<void*> unk38;     // 38
    hkHeapArray<void*> unk48;     // 48
    Pool10eb6e0        unk58;     // 58
    Pool10eb6e0        unk70;     // 70
    float              unk88;     // 88
    std::int32_t       unk8C;     // 8C
    std::uint32_t      unk90[3];  // 90, not set here
    std::int32_t       unk9C;     // 9C
    hkHeapArray<void*> unkA0;     // A0
    hkHeapArray<void*> unkB0;     // B0
    hkHeapArray<void*> unkC0;     // C0
    bool               unkD0;     // D0
    hkHeapArray<void*> unkD8;     // D8
    hkHeapArray<void*> unkE8;     // E8
};
static_assert(offsetof(Owner10eb6e0, unk18) == 0x18, "Owner10eb6e0::unk18 offset");
static_assert(offsetof(Owner10eb6e0, unk58) == 0x58, "Owner10eb6e0::unk58 offset");
static_assert(offsetof(Owner10eb6e0, unk88) == 0x88, "Owner10eb6e0::unk88 offset");
static_assert(offsetof(Owner10eb6e0, unkA0) == 0xA0, "Owner10eb6e0::unkA0 offset");
static_assert(offsetof(Owner10eb6e0, unkD8) == 0xD8, "Owner10eb6e0::unkD8 offset");
static_assert(sizeof(Owner10eb6e0) == 0xF8, "Owner10eb6e0 size");
