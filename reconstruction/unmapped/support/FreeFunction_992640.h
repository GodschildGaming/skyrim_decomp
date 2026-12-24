// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Ref_992640, release, references, Resource_992640, prefix, ref, Handle_992640, slot, resource, previous, _InterlockedExchangeAdd, Item_992640, Record_992640, item, context, Function992640, record, source: GUESS(low)
#pragma once

#include <intrin.h>

struct Ref_992640 {
    virtual ~Ref_992640();
    virtual void release();
    long references;
};

struct Resource_992640 {
    char prefix[0x20];
    Ref_992640 ref;
};

struct Handle_992640 {
    Resource_992640** slot;

    ~Handle_992640()
    {
        if (auto* resource = *slot) {
            auto& ref = resource->ref;
// Release the packed reference count atomically.
            auto previous = _InterlockedExchangeAdd(&ref.references, -1);
            if (((static_cast<unsigned>(previous) - 1) & 0x3ff) == 0)
                ref.release();
        }
    }
};

struct Item_992640 {
    virtual ~Item_992640();
};

struct Record_992640 {
    Item_992640* item;
    Resource_992640* resource;
    void* context;
};

Record_992640* Function992640(Record_992640* record, Item_992640** source, Resource_992640** slot, void* context);
