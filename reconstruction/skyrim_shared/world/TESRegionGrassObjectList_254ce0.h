// Source exposure: mixed (community headers through the shared header bscore/MemoryManager.h; sibling game-code names and body through the merged 0x258d90; the pinned image listing).
// Code origin: adapted from the merged 0x258d90 (reconstruction/skyrim_shared/world/TESRegionObjectList_258d90.h), which follows the cited sibling body; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/Regions/TESRegionObjectList.cpp:287
// TESRegionGrassObjectList, TESRegionGrassObject: EXE_RTTI
// Copy, Add, ownsObjects, count: SIBLING(fo4-private@1b765c70, author-permission)
// TESRegionGrassObject::Slot01 to TESRegionGrassObject::Slot04, GrassObjectNode, item, next, a_into, a_object, a_ownsObjects, a_flag, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class TESRegionGrassObject
{
public:
    virtual ~TESRegionGrassObject();                         // 00
    virtual void                  Slot01();                  // 01
    virtual void                  Slot02();                  // 02
    virtual void                  Slot03();                  // 03
    virtual void                  Slot04();                  // 04
    virtual TESRegionGrassObject* Copy(void* a_into) const;  // 05
};

// A place in the list of grass objects.
struct GrassObjectNode
{
    GrassObjectNode() : item(nullptr), next(nullptr) {}

    TESRegionGrassObject* item;  // 00
    GrassObjectNode*      next;  // 08
};
static_assert(sizeof(GrassObjectNode) == 0x10, "GrassObjectNode size");

class TESRegionGrassObjectList : public GrassObjectNode
{
public:
    explicit TESRegionGrassObjectList(bool a_ownsObjects)
    {
        ownsObjects = a_ownsObjects;
        count = 0;
    }
    virtual ~TESRegionGrassObjectList();  // 00

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    TESRegionGrassObjectList* Copy(TESRegionGrassObjectList* a_into) const;  // compared: 0x254ce0
    bool                      Add(TESRegionGrassObject* a_object);           // callee at 0x2546b0, declared only

    bool          ownsObjects;  // 18
    std::uint32_t count;        // 1C
};
static_assert(offsetof(TESRegionGrassObjectList, ownsObjects) == 0x18, "TESRegionGrassObjectList::ownsObjects offset");
static_assert(sizeof(TESRegionGrassObjectList) == 0x20, "TESRegionGrassObjectList size");
