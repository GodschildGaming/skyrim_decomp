// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the storage, count and allocator functor classes are those of the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayBase_930d0::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24); there a member of BSTArrayBase
// BSTArray_930d0, BSTArray_930d0::~BSTArray_930d0, BSTArrayBase_930d0, BSTArrayBase_930d0::BSTArrayBase_930d0, a_functor, a_capacity, a_elementSize: GUESS(low)
// Element930d0, Element930d0::unk00, Element930d0::unk04, Element930d0::unk08, Element930d0::unk0C, Element930d0::unk10: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "../unmapped/represented/BSTArrayReserve.h"
#include "BSTArray.h"
#include "BSTArray_ce0cb0.h"

#include <cstdint>

// The merged BSTArrayBase lacks the constructor and the reserving member.
class BSTArrayBase_930d0 : public BSTArrayBase
{
public:
    BSTArrayBase_930d0();  // callee at 0xce0970, declared only

    // Asks the functor for room for a_capacity elements; does nothing for a capacity of zero.
    bool InitialReserve(array_reserve::IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elementSize);  // callee at 0xce09f0, declared only
};

// An engine array made with room for a number of elements. The merged BSTArray lacks this constructor.
template <class T>
class BSTArray_930d0 : public BSTArrayHeapAllocator_ce0cb0, public BSTArrayBase_930d0
{
public:
    explicit BSTArray_930d0(std::uint32_t a_capacity)
    {
        array_reserve::BSTArrayAllocatorFunctor<BSTArrayHeapAllocator_ce0cb0> functor(*this);
        InitialReserve(functor, a_capacity, sizeof(T));
    }

    ~BSTArray_930d0();  // declared only
};
static_assert(sizeof(BSTArray_930d0<void*>) == 0x18, "BSTArray_930d0 size");

// guess: the element, as the writer at 0x5e8840 stores it.
struct Element930d0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint8_t  unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Element930d0) == 0x18, "Element930d0 size");
