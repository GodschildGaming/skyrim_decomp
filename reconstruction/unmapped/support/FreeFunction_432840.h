// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Context432840, storage432840, Object432840, Source432840, reserved432840, receiver432840, methods432840, key432840, Lookup432840, Resolve432840, Submit432840, Function432840: GUESS(low)
#pragma once

struct Context432840 {
    Context432840();
    ~Context432840();
    unsigned long long storage432840[3];
};

struct Object432840;
struct Source432840 {
    void (*reserved432840[12])();
    void* (*receiver432840)(Object432840*);
};

struct Object432840 {
    Source432840* methods432840;
};

extern const char key432840[];
void* Lookup432840(Object432840*, const char*);
void* Resolve432840(void*, Context432840*);
void Submit432840(void*, void*, unsigned);

void Function432840(void*, Object432840* object);
