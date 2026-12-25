// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original implementation from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxResource, GFxResource::AddRef: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GFxResource.h declares AddRef and GFxResource_d07fb0.h declares Release, and one file cannot include both
// GFxResource::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// ResourceReference, kCounted, type, resource, a_src: GUESS(low)
#pragma once

#include <cstdint>

// Only the two counting members.
class GFxResource
{
public:
    void AddRef();   // callee at 0xd077d0, declared only
    void Release();  // callee at 0xd07fb0, declared only
};

// A resource pointer behind a type number. Only type 0 owns a count; what the other types mean is not known.
struct ResourceReference
{
    static constexpr std::int32_t kCounted = 0;

    // Copies both and counts the resource.
    ResourceReference(const ResourceReference& a_src)
    {
        type = a_src.type;
        resource = a_src.resource;
        if (type == kCounted && resource) {
            resource->AddRef();
        }
    }

    // Drops the resource.
    ~ResourceReference()
    {
        if (type == kCounted && resource) {
            resource->Release();
        }
    }

    // Takes the new resource before it drops the old one.
    void operator=(const ResourceReference& a_src)
    {
        if (a_src.type == kCounted && a_src.resource) {
            a_src.resource->AddRef();
        }
        if (type == kCounted && resource) {
            resource->Release();
        }
        type = a_src.type;
        resource = a_src.resource;
    }

    std::int32_t type;      // 00
    GFxResource* resource;  // 08
};
