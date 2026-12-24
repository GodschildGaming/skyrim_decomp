// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb2e20, Objectdb2e20, Shareddb2e20, Sourcedb2e20, Handlerdb2e20, Primarydb2e20, Dispatchdb2e20, primarydb2e20, secondarydb2e20, Initializedb2e20, Resolvedb2e20, references, methods, unknown00, unknown08, unknown28, handler, shared, resource, attach: GUESS(low)
#pragma once

struct Shareddb2e20 {
    char unknown00[0x10];
    unsigned references;
};

struct Sourcedb2e20 {
    char unknown00[0xf0];
    void* resource;
};

struct Handlerdb2e20;
struct Dispatchdb2e20 {
    void (*unknown00[13])();
    void (*attach)(Handlerdb2e20*, void**, void*);
};

struct Handlerdb2e20 {
    const Dispatchdb2e20* methods;
};

struct Primarydb2e20;

struct Objectdb2e20 {
    const Primarydb2e20* methods;
    char unknown08[0x18];
    Handlerdb2e20 handler;
    char unknown28[0x40];
    Shareddb2e20* shared;
};

extern "C" {
    extern const Primarydb2e20 primarydb2e20;
    extern const Dispatchdb2e20 secondarydb2e20;
    void Initializedb2e20(Objectdb2e20*, Sourcedb2e20*);
    void* Resolvedb2e20(void*, unsigned);
}

Objectdb2e20* Functiondb2e20(Objectdb2e20* object, Sourcedb2e20* source, Shareddb2e20** shared);  // compared: 0xdb2e20
