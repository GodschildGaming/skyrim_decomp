// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Request13bb7c0, Resource13bb7c0, Result13bb7c0, Factory13bb7c0, Methods13bb7c0, Prepare13bb7c0, Create13bb7c0, NeedsFinish13bb7c0, Function13bb7c0, unknown, width, height, reserved, context, handle, resource, owner, finish, methods, pending: GUESS(low)
#pragma once

struct Request13bb7c0 {
    unsigned char unknown[12];
    unsigned width;
    unsigned height;
    unsigned char reserved[0x1e1c];
    void* context;
};

struct Resource13bb7c0 {
    unsigned char unknown[0x88];
    void* handle;
};

struct Result13bb7c0 {
    Resource13bb7c0* resource;
    void* owner;
};

struct Factory13bb7c0;
struct Methods13bb7c0 {
    void* unknown[4];
    void (*finish)(Factory13bb7c0*, Result13bb7c0*, void*);
};

struct Factory13bb7c0 {
    Methods13bb7c0* methods;
    unsigned char unknown[0x23020];
    Result13bb7c0 pending;
};

extern "C" void Prepare13bb7c0(Factory13bb7c0*, Request13bb7c0*);
extern "C" void* Create13bb7c0(unsigned, unsigned, void*);
extern "C" bool NeedsFinish13bb7c0(Request13bb7c0*);

Result13bb7c0* Function13bb7c0(Factory13bb7c0* factory, Result13bb7c0* result, Request13bb7c0* request);
