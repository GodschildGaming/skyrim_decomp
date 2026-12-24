// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// secondary, entry, Slots_dd7000, reserve_dd7000, Functiondd7000, Allocator_dd7000, table, Context_dd7000, unknown, allocator, Source_dd7000, context, Object_dd7000, Base_dd7000, Interface_dd7000, baseData, detail, link, process_dd7000, notify_dd7000, lookup_dd7000, attach_dd7000, source: GUESS(low)
#pragma once

#include <new>

struct Allocator_dd7000;
struct Object_dd7000;
struct Slots_dd7000 {
    void* unknown[10];
    Object_dd7000* (*reserve_dd7000)(Allocator_dd7000*, unsigned, unsigned);
};

struct Allocator_dd7000 {
    Slots_dd7000* table;
};

struct Context_dd7000 {
    char unknown[0x520];
    Allocator_dd7000* allocator;
};

struct Source_dd7000 {
    char unknown[0xf0];
    Context_dd7000* context;
};

struct Base_dd7000 {
    Base_dd7000(Source_dd7000*);
    virtual void process_dd7000() = 0;
    char baseData[24];
};

struct Interface_dd7000 {
    virtual void notify_dd7000();
    char detail[64];
};

struct Object_dd7000 : Base_dd7000 {
    void process_dd7000() override;
    Interface_dd7000 secondary;
    void* link;
    inline Object_dd7000(Source_dd7000* source);
};

extern "C" {
    void* lookup_dd7000(Context_dd7000*, int);
    void attach_dd7000(Interface_dd7000*, Context_dd7000**, void*);
}

inline Object_dd7000::Object_dd7000(Source_dd7000* source)
    : Base_dd7000(source)
{
    link = nullptr;
    auto* entry = lookup_dd7000(source->context, 9);
    attach_dd7000(&secondary, &source->context, entry);
}

extern "C" Object_dd7000* Functiondd7000(void*, Source_dd7000* source);
