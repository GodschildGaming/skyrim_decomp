// Source exposure: mixed (CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: adapted from unmapped/support/PointerArray1513fc0.h and .cpp, the same function for a larger element.
// SPDX-License-Identifier: CC0-1.0
// ItemArray_bec6b0, ItemArray_bec6b0::ItemArray_bec6b0, Itembec6b0, unk00, unk08, a_capacity, functor: GUESS(low) STANDIN; an engine array (BSTArray) whose element type is unknown, only the element size is used
// BSTArrayBase::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included merged BGSProcedureFleeExecState_469ee0.h
// BSTArrayHeapAllocator, BSTArrayBase, FleeArrayFunctor: declared and labelled in the included merged BGSProcedureFleeExecState_469ee0.h
#pragma once

#include <cstdint>

#include "../../skyrim_shared/forms/BGSProcedureFleeExecState_469ee0.h"

// One element; only its size is known.
struct Itembec6b0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Itembec6b0) == 0x10, "Itembec6b0 size");

// An engine array that is created with room for a number of elements.
class ItemArray_bec6b0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    explicit ItemArray_bec6b0(std::uint32_t a_capacity);  // compared: 0xbec6b0
};
static_assert(sizeof(ItemArray_bec6b0) == 0x18, "ItemArray_bec6b0 size");
