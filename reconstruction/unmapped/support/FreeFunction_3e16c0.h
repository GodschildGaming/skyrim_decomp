// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3e16c0, Entry_3e16c0, unknown, key, resolved, reserved, context, owner, Node_3e16c0, entry, next, List_3e16c0, first, Attach_3e16c0, Lookup_3e16c0, Translate_3e16c0, Resolve_3e16c0, Cast_3e16c0, g_source_3e16c0, g_target_3e16c0: GUESS(low)
#pragma once

struct List_3e16c0;
struct Entry_3e16c0 {
    void* unknown;
    union {
        unsigned key;
        void* resolved;
    };
    void* reserved;
    void* context;
    List_3e16c0* owner;
};

struct Node_3e16c0 {
    Entry_3e16c0* entry;
    Node_3e16c0* next;
};

struct List_3e16c0 {
    void* unknown;
    Node_3e16c0 first;
};

extern void Attach_3e16c0(Entry_3e16c0*, void*);
extern void* Lookup_3e16c0(void*, int);
extern void Translate_3e16c0(unsigned*, void*);
extern void* Resolve_3e16c0(unsigned);
extern void* Cast_3e16c0(void*, int, const void*, const void*, int);
extern const char g_source_3e16c0[];
extern const char g_target_3e16c0[];

void Function3e16c0(List_3e16c0* list, void* context);
