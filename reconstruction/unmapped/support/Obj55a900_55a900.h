// Source exposure: mixed (the pinned image listing; the merged header BSPortalGraphEntry_fd92c0.h, which draws on CrashLogger PDB names and community declarations).
// Code origin: original reconstruction from the pinned image listing; the array parts and the table's sentinel come from BSPortalGraphEntry_fd92c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj55a900, Obj55a900::table, Obj55a900::unk30, Obj55a900::unk48, Obj55a900::unk60, Obj55a900::unk68, Obj55a900::Function55abc0: GUESS(low)
// Table55a900, Table55a900::unk00, Table55a900::capacity, Table55a900::freeCount, Table55a900::lastFree, Table55a900::sentinel, Table55a900::unk20, Table55a900::entries: GUESS(low)
// FirstArray55a900, SecondArray55a900, Reference55a900, Reference55a900::ptr: GUESS(low)
#pragma once

#include "../../gamebryo/nimain/BSPortalGraphEntry_fd92c0.h"

#include <cstddef>
#include <cstdint>

// An empty chained hash table.
struct Table55a900
{
    ~Table55a900();  // callee at 0x55c1b0

    std::uint8_t  unk00[0xC];                                // 00
    std::uint32_t capacity = 0;                              // 0C
    std::uint32_t freeCount = 0;                             // 10
    std::uint32_t lastFree = 0;                              // 14
    const void*   sentinel = detail::BSTScatterTableSentinel;  // 18
    std::uint64_t unk20;                                     // 20
    void*         entries = nullptr;                         // 28
};
static_assert(offsetof(Table55a900, capacity) == 0x0C, "Table55a900::capacity offset");
static_assert(offsetof(Table55a900, sentinel) == 0x18, "Table55a900::sentinel offset");
static_assert(sizeof(Table55a900) == 0x30, "Table55a900 size");

// The two arrays have different element types: each has a destructor of its own.
struct FirstArray55a900 : public BSTArrayHeapAllocator, public BSTArrayBase
{
    ~FirstArray55a900();  // callee at 0x55c0e0
};
static_assert(sizeof(FirstArray55a900) == 0x18, "FirstArray55a900 size");

struct SecondArray55a900 : public BSTArrayHeapAllocator, public BSTArrayBase
{
    ~SecondArray55a900();  // callee at 0x55c140
};
static_assert(sizeof(SecondArray55a900) == 0x18, "SecondArray55a900 size");

// A counted reference, empty at first.
struct Reference55a900
{
    ~Reference55a900();  // callee at 0x50d8a0

    NiRefObject* ptr = nullptr;  // 00
};

class Obj55a900
{
public:
    Obj55a900();  // compared: 0x55a900

    void Function55abc0();  // callee at 0x55abc0

    Table55a900       table;  // 00
    FirstArray55a900  unk30;  // 30
    SecondArray55a900 unk48;  // 48
    Reference55a900   unk60;  // 60
    Reference55a900   unk68;  // 68
};
static_assert(offsetof(Obj55a900, unk30) == 0x30, "Obj55a900::unk30 offset");
static_assert(offsetof(Obj55a900, unk48) == 0x48, "Obj55a900::unk48 offset");
static_assert(offsetof(Obj55a900, unk60) == 0x60, "Obj55a900::unk60 offset");
static_assert(sizeof(Obj55a900) == 0x70, "Obj55a900 size");
