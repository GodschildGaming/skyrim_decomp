// Source exposure: mixed (community declarations, CrashLogger PDB names through repo units, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; list shape as in reconstruction/skyrim_shared/world/TESRegionObjectList_258d90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRegionObjectList, TESRegionObject: CRASHLOGGER_PDB(59818@2026.10.24)
// RegionObjectNode, m_item, m_pkNext, Find, Contains, Unk_01, GetTextureSource, form, children, unk10, a_object, a_searchAll, a_searchTextures: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESLandTexture.h"

class TESRegionObjectList;

// One object of a region, with the list of objects grouped under it.
class TESRegionObject
{
public:
    virtual ~TESRegionObject();
    virtual void Unk_01();
    virtual void* GetTextureSource() const;

    TESForm*             form;          // 08
    std::uint8_t         unk10[0x30];   // 10
    TESRegionObjectList* children;      // 40
};
static_assert(offsetof(TESRegionObject, children) == 0x40, "children offset");

// Node of the engine's singly linked list of region objects.
struct RegionObjectNode
{
    // True when this node or a later one holds a_object.
    bool Find(const TESRegionObject* a_object) const
    {
        for (const RegionObjectNode* node = this; node; node = node->m_pkNext)
        {
            if (node->m_item == a_object)
            {
                return true;
            }
        }
        return false;
    }

    TESRegionObject*  m_item;    // 00
    RegionObjectNode* m_pkNext;  // 08
};

class TESRegionObjectList : public RegionObjectNode
{
public:
    virtual ~TESRegionObjectList();

    bool Contains(TESRegionObject* a_object, bool a_searchAll, bool a_searchTextures);  // compared: 0x258c00
};
