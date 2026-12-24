// Source exposure: mixed (the pinned image listing and its run-time type information; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; the storage, count and allocator functor classes are those of the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FavoriteItemHandler_c2ed0: EXE_RTTI; the name without the suffix
// BSTArrayBase_c2ed0, BSTArray_c2ed0, BSTArray_c2ed0::~BSTArray_c2ed0, Reserve, items, a_allocator, a_capacity, a_minimum, a_elementSize, a_count, functor, g_favoriteItemCapacity_20bc688: GUESS(low)
// BSTArrayBase_c2ed0::SetCapacity, FavoriteShoutBase_c2ed0: GUESS(low); SetCapacity is named as in the merged BSTArrayReserve.h
// Adapted bodies: none.
#pragma once

#include "FavoriteItemHandler_9a34a0.h"
#include "../../bscore/BSTArray_ce0cb0.h"
#include "../../unmapped/represented/BSTArrayReserve.h"

#include <cstddef>
#include <cstdint>

// The merged BSTArrayBase lacks the constructor and the member that changes the capacity.
class BSTArrayBase_c2ed0 : public BSTArrayBase
{
public:
    BSTArrayBase_c2ed0();  // callee at 0xce0970, declared only

    // Makes room for a_minimum elements, but never for fewer than the array holds.
    bool SetCapacity(array_reserve::IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_minimum,
        std::uint32_t a_elementSize);  // callee at 0xce0c10, declared only
};

// An engine array that can be given room in advance. The merged BSTArray lacks that member and the constructors.
template <class T>
class BSTArray_c2ed0 : public BSTArrayHeapAllocator_ce0cb0, public BSTArrayBase_c2ed0
{
public:
    ~BSTArray_c2ed0();  // declared only

    void Reserve(std::uint32_t a_count)
    {
        array_reserve::BSTArrayAllocatorFunctor<BSTArrayHeapAllocator_ce0cb0> functor(*this);
        SetCapacity(functor, capacity, a_count, sizeof(T));
    }
};
static_assert(sizeof(BSTArray_c2ed0<void*>) == 0x18, "BSTArray_c2ed0 size");

// How many favourites of one kind a handler has room for at the start.
extern std::uint32_t g_favoriteItemCapacity_20bc688;

// Keeps the favourites of one kind. The merged FavoriteItemHandler has an array without the reserving member.
template <class Item, class Event>
struct FavoriteItemHandler_c2ed0 : public BSTEventSink<Event>
{
public:
    FavoriteItemHandler_c2ed0() { items.Reserve(g_favoriteItemCapacity_20bc688); }

    BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) override;  // 01, declared only

    BSTArray_c2ed0<Item*> items;  // 08; guess: pointers to the favourites, only their size is certain
};
typedef FavoriteItemHandler_c2ed0<TESShout, ShoutAttack::Event> FavoriteShoutBase_c2ed0;
static_assert(offsetof(FavoriteShoutBase_c2ed0, items) == 0x08, "FavoriteItemHandler_c2ed0::items offset");
static_assert(sizeof(FavoriteShoutBase_c2ed0) == 0x20, "FavoriteItemHandler_c2ed0 size");
