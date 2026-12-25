// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; names from the 2013 linker map through the included header; the public Fallout 4 sibling decompilation).
// Code origin: the manager and its map are adapted from the cited sibling and checked against the pinned image listing; the table is the accepted one of the included header; the rest is original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_2_f4.cpp:164
// BSPathEventManager_1211750: STANDIN EXE_RTTI; the class is BSPathEventManager, here with the contents of its table
// BSPathEventManager::PathingCallbacks, BSPathEventManager::uiNextUniqueID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CallbackMap1211750, table, callbacks, nextID: GUESS(low) STANDIN; respelled after the names of the sibling in the line above
// unk00: GUESS(low) STANDIN
// BSTScatterTableBase, BSTScatterTableBase::ClearEachImpl, BSTArray: declared and labelled in the included headers
// BSTSingletonSDM::~BSTSingletonSDM: GUESS(low); clears the pointer to the live instance
// Adapted bodies: ~BSTSingletonSDM is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../bsscript/BSTScatterTableBase_9bb380.h"
#include "BSPathEventManager_1211670.h"

// The callbacks that wait for each request; the map owns the lists.
struct CallbackMap1211750
{
    using Table = BSTScatterTableBase<const void*, BSTArray<std::uint32_t>*>;

    std::uint64_t unk00;  // 00
    Table         table;  // 08; its destructor is the callee at 0x1211ec0
};
static_assert(sizeof(CallbackMap1211750) == 0x30, "map size");

class BSPathEventManager_1211750 :
    public BSTSingletonSDM<BSPathEventManager_1211750>,
    public BSTEventSource<BSPathEvent>
{
public:
    virtual ~BSPathEventManager_1211750();  // 00

    CallbackMap1211750 callbacks;  // 68
    std::uint32_t nextID;          // 98
};
static_assert(offsetof(BSPathEventManager_1211750, callbacks) == 0x68, "callbacks offset");
static_assert(sizeof(BSPathEventManager_1211750) == 0xA0, "path event manager size");

template <>
inline BSTSingletonSDM<BSPathEventManager_1211750>::~BSTSingletonSDM()
{
    liveInstance = nullptr;
}
