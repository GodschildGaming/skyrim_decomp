// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSOutfit, outfitItems: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSOutfit::BGSOutfit: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it BGSOutfit::ctor
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, data, capacity, size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here because the shared BSTArray.h has no constructors
// BSTArrayHeapAllocator::BSTArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayBase::BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the callee at 0xce0970 zeroes four bytes, taken as the element count
// BSTArrayHeapAllocator::unk0C, BSTArrayBase::unk04: GUESS(low)
#pragma once

#include "BGSMenuIcon_3230f0.h"

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Both bases start empty.
    BSTArray() {}
    ~BSTArray();
};

class BGSOutfit : public TESForm
{
public:
    BGSOutfit();  // compared: 0x2646f0
    ~BGSOutfit() override;

    BSTArray<TESForm*> outfitItems;  // 20
};
static_assert(offsetof(BGSOutfit, outfitItems) == 0x20, "BGSOutfit::outfitItems offset");
static_assert(sizeof(BGSOutfit) == 0x38, "BGSOutfit size");
