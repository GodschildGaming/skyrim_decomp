// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; the binding types and GetResourceData follow the merged unit ResourceBinding_d80f00, the name GetResourceData also the CrashLogger PDB; GFxResource declarations from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ResourceBinding, ResourceHandle, ResourceReference: STANDIN GUESS(low)
// ResourceBinding::GetResourceData: CRASHLOGGER_PDB(59818@2026.10.24)
// ResourceBinding::Functiond93e90, ResourceBinding::ReportBadIndex, ResourceBinding::count, ResourceBinding::entries, ResourceBinding::valid: GUESS(low)
// GFxResource, GFxResource::GetResourceTypeCode, GFxResource::AddRef, GFxResource::Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxResource::Unk_01, ResourceHandle::SetResource, ResourceHandle::resource, ResourceHandle::binding: GUESS(low)
// ResourceReference::GetDirectResource, ResourceReference::kind, ResourceReference::resource, ResourceReference::index, kDirect, kBound: GUESS(low)
// unk00, unk0C, unk18, unk04, out, reference, newResource, entry, result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ResourceBinding;

class GFxResource
{
public:
    virtual ~GFxResource();                             // 00
    virtual void Unk_01(void);                          // 01
    virtual std::uint32_t GetResourceTypeCode() const;  // 02

    // Takes a reference.
    void AddRef();  // callee at 0xd077d0
    // Drops a reference.
    void Release();  // callee at 0xd07fb0
};

// A counted resource pointer and a second word; the direct path below stores the binding there.
struct ResourceHandle
{
    ResourceHandle() : resource(nullptr), binding(nullptr) {}
    ~ResourceHandle()
    {
        if (resource) {
            resource->Release();
        }
    }

    void SetResource(GFxResource* newResource)
    {
        if (newResource) {
            newResource->AddRef();
        }
        if (resource) {
            resource->Release();
        }
        resource = newResource;
    }

    GFxResource* resource;    // 00
    ResourceBinding* binding;  // 08
};
static_assert(sizeof(ResourceHandle) == 0x10, "ResourceHandle size");

// Names a resource either directly or by its index in a binding's table.
struct ResourceReference
{
    enum Kind : std::uint32_t
    {
        kDirect = 0,
        kBound = 1
    };

    GFxResource* GetDirectResource() const { return kind == kDirect ? resource : nullptr; }

    Kind kind;            // 00
    std::uint32_t unk04;  // 04
    union
    {
        GFxResource* resource;  // 08
        std::uint32_t index;     // 08
    };
};
static_assert(sizeof(ResourceReference) == 0x10, "ResourceReference size");

class ResourceBinding
{
public:
    // Returns the resource a reference names, with a reference taken.
    ResourceHandle Functiond93e90(const ResourceReference& reference);  // compared: 0xd93e90

    // Copies the handle at an index into out, or reports an unusable binding or index.
    void GetResourceData(ResourceHandle* out, std::uint32_t index)
    {
        if (!valid || index >= count) {
            ReportBadIndex(out, index);
            return;
        }
        ResourceHandle* entry = &entries[index];
        if (entry->resource) {
            entry->resource->AddRef();
        }
        if (out->resource) {
            out->resource->Release();
        }
        out->resource = entry->resource;
        out->binding = entry->binding;
    }
    void ReportBadIndex(ResourceHandle* out, std::uint32_t index);  // callee at 0xe153d0

    std::uint8_t unk00[0x8];   // 00
    // volatile: as in the merged unit ResourceBinding_d80f00; that loading threads share the field is that unit's claim, not checked here
    volatile std::uint32_t count;       // 08
    std::uint8_t unk0C[0x4];   // 0C
    // volatile: as in the merged unit ResourceBinding_d80f00; that loading threads share the field is that unit's claim, not checked here
    ResourceHandle* volatile entries;   // 10
    std::uint8_t unk18[0x28];  // 18
    // volatile: as in the merged unit ResourceBinding_d80f00; that loading threads share the field is that unit's claim, not checked here
    volatile bool valid;                // 40
};
static_assert(offsetof(ResourceBinding, count) == 0x8, "count sits at 0x8");
static_assert(offsetof(ResourceBinding, entries) == 0x10, "entries sit at 0x10");
static_assert(offsetof(ResourceBinding, valid) == 0x40, "valid sits at 0x40");
