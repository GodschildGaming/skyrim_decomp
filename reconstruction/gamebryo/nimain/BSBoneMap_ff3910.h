// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched 0x1002670 (reconstruction/gamebryo/nimain/BSMultiBoundCapsule_1002670.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBoneMap, NiExtraData: EXE_RTTI
// NiObject, NiExtraData::name, BSFixedString, _data, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// BoneTable, unk00, unk08, unk20, capacity, freeCount, lastFree, sentinel, entries, bones, g_tableSentinel20cf08c, g_boneMapName332e3e0, Create, a_name, a_size: GUESS(low); the fields have the layout of the engine's other scatter tables
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class BSFixedString
{
public:
    const char* _data;  // 00
};

class NiExtraData : public NiObject
{
public:
    explicit NiExtraData(const BSFixedString& a_name);
    ~NiExtraData() override;

    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// The name every bone map is built with, and the end marker of an empty table's chains.
extern BSFixedString g_boneMapName332e3e0;
extern const std::uint32_t g_tableSentinel20cf08c;

// An empty chained hash table.
struct BoneTable
{
    BoneTable() : capacity(0), freeCount(0), lastFree(0), sentinel(&g_tableSentinel20cf08c), entries(nullptr) {}

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    const void*   sentinel;   // 18
    std::uint64_t unk20;      // 20
    void*         entries;    // 28
};
static_assert(sizeof(BoneTable) == 0x30, "BoneTable size");

class BSBoneMap : public NiExtraData
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSBoneMap() : NiExtraData(g_boneMapName332e3e0) {}

    static NiObject* Create();

    BoneTable bones;  // 18
};
static_assert(sizeof(BSBoneMap) == 0x48, "the allocation size the factory requests");
