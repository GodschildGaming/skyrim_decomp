// Source exposure: mixed (the pinned image listing; community declarations through StringHandle_d07300.h; CrashLogger PDB names through GFxResource_d07fb0.h).
// Code origin: original reconstruction from the pinned image listing, in the shape of the merged HandleTable (thirdparty/scaleform/StringHandle_d07300.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StringHandle, g_globalHeap: from thirdparty/scaleform/StringHandle_d07300.h, labelled there
// GFxResource, GFxResource::Release: CRASHLOGGER_PDB(59818@2026.10.24); declared in GFxResource_d07fb0.h
// ResourceHandled7be00, ResourceNoded7be00, ResourceEntryd7be00, ResourceTableHeaderd7be00, ResourceHandleTabled7be00: GUESS(low) STANDIN; the string and resource pair has the layout of the merged StringLH_HashNode_d7cae0.h node
// kHoldsResource, kEmpty, handleType, resource, name, handle, next, hash, node, entryCount, sizeMask, table, Clear, GetEntry, IsEmpty, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxResource_d07fb0.h"
#include "StringHandle_d07300.h"

// Refers to a resource either directly or, for the other types, presumably by an index.
struct ResourceHandled7be00
{
    static constexpr std::int32_t kHoldsResource = 0;

    // Gives the reference back when the handle holds a resource itself.
    ~ResourceHandled7be00()
    {
        if (handleType == kHoldsResource && resource) {
            resource->Release();
        }
    }

    std::int32_t handleType;  // 00
    GFxResource* resource;    // 08
};
static_assert(sizeof(ResourceHandled7be00) == 0x10, "ResourceHandled7be00 size");

// A resource handle under its name.
struct ResourceNoded7be00
{
    StringHandle         name;    // 00
    ResourceHandled7be00 handle;  // 08
};
static_assert(sizeof(ResourceNoded7be00) == 0x18, "ResourceNoded7be00 size");

// One slot of the table.
struct ResourceEntryd7be00
{
    static constexpr std::ptrdiff_t kEmpty = -2;

    // Reports whether the slot holds nothing.
    bool IsEmpty() const { return next == kEmpty; }

    // Destroys what the slot holds and marks it empty.
    void Clear()
    {
        node.~ResourceNoded7be00();
        next = kEmpty;
    }

    std::ptrdiff_t     next;  // 00, the next entry of the chain
    std::size_t        hash;  // 08
    ResourceNoded7be00 node;  // 10
};
static_assert(sizeof(ResourceEntryd7be00) == 0x28, "ResourceEntryd7be00 size");

// The start of the table block; the entries follow it.
struct ResourceTableHeaderd7be00
{
    std::size_t entryCount;  // 00
    std::size_t sizeMask;    // 08
};

// A closed hash table of named resource handles in one block of the heap.
class ResourceHandleTabled7be00
{
public:
    void Clear();  // compared: 0xd7be00

private:
    // Returns the slot at an index.
    ResourceEntryd7be00& GetEntry(std::size_t a_index) { return reinterpret_cast<ResourceEntryd7be00*>(table + 1)[a_index]; }

    ResourceTableHeaderd7be00* table;  // 00
};
