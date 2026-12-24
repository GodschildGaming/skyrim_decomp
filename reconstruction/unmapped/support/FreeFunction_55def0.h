// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function55def0, Object_55def0, Ops_55def0, ops, refs, unknown, link, reserved, destroy, Resolve_55def0, ReadId_55def0, Lookup_55def0, Cast_55def0, g_from_55def0, g_to_55def0: GUESS(low)
#pragma once

#include <intrin.h>

struct Object_55def0;
struct Ops_55def0 {
    void* reserved;
    void (*destroy)(Object_55def0*);
};

struct Object_55def0 {
    Ops_55def0* ops;
// Shared ownership requires atomic updates.
    long refs;
    unsigned unknown;
    void* link;
};

Object_55def0* Resolve_55def0(void*);
void ReadId_55def0(void*, unsigned*);
void* Lookup_55def0(unsigned);
extern char g_from_55def0[];
extern char g_to_55def0[];
void* Cast_55def0(void*, int, void*, void*, int);

void Function55def0(Object_55def0** slot, void* source);
