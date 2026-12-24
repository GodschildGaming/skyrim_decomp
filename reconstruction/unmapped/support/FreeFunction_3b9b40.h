// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Descriptor_3b9b40, unknown, id, Request_3b9b40, source, fallback, context, data, Resolve_3b9b40, Lookup_3b9b40, FindHandler_3b9b40, Dispatch_3b9b40, Function3b9b40, owner: GUESS(low)
#pragma once

struct Descriptor_3b9b40 {
    char unknown[40];
    unsigned id;
};

struct Request_3b9b40 {
    void* source;
    void* fallback;
    void* context;
    void* data;
};

extern "C" void* Resolve_3b9b40(void*);
extern "C" Descriptor_3b9b40* Lookup_3b9b40(unsigned);
extern "C" void* FindHandler_3b9b40(void*, unsigned);
extern "C" void Dispatch_3b9b40(void*, Request_3b9b40*);

void Function3b9b40(void* owner, void* source, void* fallback, void* context, void* data);
