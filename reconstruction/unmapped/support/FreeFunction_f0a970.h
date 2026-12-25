// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf0a970, Object_f0a970, Operations_f0a970, Resource_f0a970, ResourceOps_f0a970, unknown, gap, destroy, ops, refs, setPrimary, setValue, primary, secondary, value, CopyBase_f0a970, Resolve_f0a970: GUESS(low)
#pragma once

#include <intrin.h>

struct Resource_f0a970;
struct ResourceOps_f0a970 {
    void* unknown;
    void (*destroy)(Resource_f0a970*);
};

struct Resource_f0a970 {
    ResourceOps_f0a970* ops;
    long refs;
};

struct Object_f0a970;
struct Operations_f0a970 {
    void* unknown[39];
    void (*setPrimary)(Object_f0a970*, Resource_f0a970*);
    void* gap[15];
    void (*setValue)(Object_f0a970*, void*);
};

struct Object_f0a970 {
    Operations_f0a970* ops;
    unsigned char unknown[264];
    Resource_f0a970* primary;
    Resource_f0a970* secondary;
    void* value;
};

void CopyBase_f0a970(Object_f0a970*, Object_f0a970*, void*);
Resource_f0a970* Resolve_f0a970(Resource_f0a970*, void*);

void Functionf0a970(Object_f0a970* source, Object_f0a970* target, void* context);
