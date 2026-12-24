// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1184310, Source_1184310, State_1184310, Buffer_1184310, prefix, allocator, source, destination, data, size, capacity, Prepare_1184310, Collect_1184310, Apply_1184310, Release_1184310: GUESS(low)
#pragma once

struct Source_1184310 {
    char prefix[32];
    void* allocator;
};

struct State_1184310 {
    char prefix[16];
    Source_1184310* source;
    void* destination;
};

struct Buffer_1184310 {
    void* data;
    unsigned long long size;
    unsigned long long capacity;
    void* allocator;
};

void Prepare_1184310(Source_1184310*, void*, void*);
void Collect_1184310(void*, void*, void*, void*, Buffer_1184310*, void*, void*, void*);
void Apply_1184310(void*, Source_1184310*, Buffer_1184310*);
void Release_1184310(Buffer_1184310*);

void Function1184310(State_1184310* state, void* first, void* last);
