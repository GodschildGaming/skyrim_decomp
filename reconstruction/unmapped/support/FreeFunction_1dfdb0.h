// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Context_1dfdb0, Link_1dfdb0, GetMap_1dfdb0, Remap_1dfdb0, Lookup_1dfdb0, g_source_1dfdb0, g_target_1dfdb0, Cast_1dfdb0, g_reporting_1dfdb0, Visit_1dfdb0, Notify_1dfdb0, Function1dfdb0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Context_1dfdb0 {
    void** table;
};

struct Link_1dfdb0 {
    void* owner;
    union {
        unsigned id;
        void* resolved;
    };
    void* child;
};

void* GetMap_1dfdb0(Context_1dfdb0*, int);
void Remap_1dfdb0(unsigned*, void*);
void* Lookup_1dfdb0(unsigned);
extern const char g_source_1dfdb0[];
extern const char g_target_1dfdb0[];
void* Cast_1dfdb0(void*, int, const void*, const void*, int);
extern bool g_reporting_1dfdb0;
void Visit_1dfdb0(void*, Context_1dfdb0*);
using Notify_1dfdb0 = void (*)(Context_1dfdb0*);

void Function1dfdb0(Link_1dfdb0* link, Context_1dfdb0* context);
