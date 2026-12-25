// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8f0d70, Resource_8f0d70, Handle_8f0d70, Role_8f0d70, Held_8f0d70, Submitted_8f0d70, Owner_8f0d70, Request_8f0d70, refs, resource, unknown, owner, Prepare_8f0d70, Submit_8f0d70, g_service_8f0d70: GUESS(low)
#pragma once

#include <intrin.h>

struct Resource_8f0d70 {
    virtual ~Resource_8f0d70();
    long refs;
};

template<class Role_8f0d70>
struct Handle_8f0d70 {
    Resource_8f0d70* resource;

    explicit Handle_8f0d70(Resource_8f0d70* value) : resource(value)
    {
        if (value) {
// Hold a reference throughout this scope.
            _InterlockedIncrement(&value->refs);
        }
    }

    ~Handle_8f0d70()
    {
        auto value = resource;
        if (value) {
// Release the held reference atomically.
            if (!_InterlockedDecrement(&value->refs))
                delete value;
        }
    }
};

struct Held_8f0d70;
struct Submitted_8f0d70;

struct Owner_8f0d70 {
    unsigned char unknown[280];
    Resource_8f0d70* resource;
};

struct Request_8f0d70 {
    Owner_8f0d70* owner;
};

extern void* g_service_8f0d70;
void Prepare_8f0d70(Owner_8f0d70*, Resource_8f0d70*);
bool Submit_8f0d70(void*, void*, const Handle_8f0d70<Submitted_8f0d70>&);

bool Function8f0d70(Request_8f0d70* request, void* argument);
