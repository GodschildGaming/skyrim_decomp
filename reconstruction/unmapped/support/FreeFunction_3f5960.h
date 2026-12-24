// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3f5960, Owner_3f5960, Object_3f5960, Reference_3f5960, OwnerRef_3f5960, ObjectRef_3f5960, Entry_3f5960, Manager_3f5960, enqueue_3f5960, refs, release, prefix, reference, owner, object, id, flags, queue: GUESS(low)
#pragma once

#include <intrin.h>

struct Owner_3f5960 {
    virtual ~Owner_3f5960();
    long refs;
};

struct Reference_3f5960 {
    virtual ~Reference_3f5960();
    virtual void release();
    long refs;
};

struct Object_3f5960 {
    unsigned char prefix[32];
    Reference_3f5960 reference;
};

struct OwnerRef_3f5960 {
    Owner_3f5960* owner;

    ~OwnerRef_3f5960()
    {
        auto* value = owner;
// Destroy the last shared owner.
        if (value && _InterlockedDecrement(&value->refs) == 0)
            delete value;
    }
};

struct ObjectRef_3f5960 {
    Object_3f5960* object;

    ~ObjectRef_3f5960()
    {
        if (object) {
            auto& ref = object->reference;
// Release the packed object reference.
            if (!(_InterlockedDecrement(&ref.refs) & 1023))
                ref.release();
        }
    }
};

struct Entry_3f5960 {
    OwnerRef_3f5960 owner;
    ObjectRef_3f5960 object;
    unsigned id;
    unsigned flags;
};

struct Manager_3f5960 {
    unsigned char prefix[3784];
    void* queue;
};

void enqueue_3f5960(void*, Entry_3f5960*);

void Function3f5960(Manager_3f5960* manager, unsigned id, Object_3f5960* const& object, unsigned flags, Owner_3f5960* const& owner);
