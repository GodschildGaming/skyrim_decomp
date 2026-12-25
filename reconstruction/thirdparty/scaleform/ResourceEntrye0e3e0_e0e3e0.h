// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through GHashSetBase_de8370.h, CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing, except the compared Clear, which GHashSetBase_de8370.h adapts from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxResource, GFxResource::Release: from thirdparty/scaleform/GFxResource_d07fb0.h, labelled there
// ResourceEntrye0e3e0, ResourceEntrye0e3e0::key, ResourceEntrye0e3e0::handle, ResourceHandlee0e3e0, ResourceHandlee0e3e0::kPointer, ResourceHandlee0e3e0::kind, ResourceHandlee0e3e0::resource: GUESS(low) STANDIN; only the size of the key is known
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxResource_d07fb0.h"
#include "GHashSetBase_de8370.h"

// Refers to a resource. Only a handle of the first kind holds a reference to it.
struct ResourceHandlee0e3e0
{
    static constexpr std::uint32_t kPointer = 0;

    // Gives the reference back, if the handle holds one.
    ~ResourceHandlee0e3e0()
    {
        if (kind == kPointer && resource) {
            resource->Release();
        }
    }

    std::uint32_t kind;     // 00
    GFxResource* resource;  // 08
};
static_assert(offsetof(ResourceHandlee0e3e0, resource) == 0x08, "ResourceHandlee0e3e0::resource offset");

// What the set stores: a key of two eight-byte words and a resource handle.
struct ResourceEntrye0e3e0
{
    std::uint64_t key[2];         // 00
    ResourceHandlee0e3e0 handle;  // 10
};
static_assert(offsetof(ResourceEntrye0e3e0, handle) == 0x10, "ResourceEntrye0e3e0::handle offset");
static_assert(sizeof(GHashsetEntry<ResourceEntrye0e3e0>) == 0x28, "the size of an entry of the set");
