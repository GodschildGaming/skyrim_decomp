// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function132f390, Source132f390, Destination132f390, Listener132f390, Dispatch132f390, unknown00, notify, methods, unknown, listener, Prepare132f390, Acquire132f390, Release132f390, Descriptor132f390, sourceType132f390, destinationType132f390, DynamicCast132f390: GUESS(low)
#pragma once

struct Source132f390;
struct Descriptor132f390;
struct Listener132f390;

struct Dispatch132f390 {
    void (*unknown00[2])();
    void (*notify)(Listener132f390*, unsigned*, void**);
};

struct Listener132f390 {
    const Dispatch132f390* methods;
};

struct Destination132f390 {
    char unknown[0x80];
    Listener132f390* listener;
};

extern "C" {
    extern Descriptor132f390 sourceType132f390;
    extern Descriptor132f390 destinationType132f390;
    void* DynamicCast132f390(void*, long, void*, void*, int);
    void Prepare132f390(void*, void*, void*);
    Source132f390* Acquire132f390(void*);
    void Release132f390(void*);
}

void Function132f390(void* owner, void* input, unsigned id, void* context);  // compared: 0x132f390
