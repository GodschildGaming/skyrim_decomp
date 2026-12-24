// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function486810, Item486810, ItemTable486810, Owner486810, OwnerTable486810, Resource486810, State486810, Registry486810, FindOwner486810, slots, key, table, detach, references, unknown, target, item, resource, active, Release486810, slot, state, owner: GUESS(low)
#pragma once

#include <intrin.h>

struct Item486810;
struct ItemTable486810 {
    void* slots[5];
    void* (*key)(Item486810*);
};
struct Item486810 {
    ItemTable486810* table;
};

struct Owner486810;
struct OwnerTable486810 {
    void* slots[2];
    void (*detach)(Owner486810*, Item486810*);
};
struct Owner486810 {
    OwnerTable486810* table;
};

struct Resource486810 {
    virtual ~Resource486810();
    long references;
};

struct State486810 {
    void* unknown;
    void* target;
    Item486810* item;
    Resource486810* resource;
    bool active;
};

void* Registry486810();
Owner486810* FindOwner486810(void*, void*);

void Function486810(State486810* state, void* target);

inline void Release486810(Resource486810** slot)
{
    auto* resource = *slot;
    if (resource) {
        *slot = nullptr;
// Release the shared reference atomically.
        if (_InterlockedExchangeAdd(&resource->references, -1) == 1)
            delete resource;
    }
}
