// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond47680, Resource_d47680, unknown0_d47680, refs_d47680, Holder_d47680, resource_d47680, Context_d47680, holder_d47680, Receiver_d47680, Methods_d47680, GetContext_d47680, methods_d47680, Request_d47680, payload_d47680, Dispatch_d47680, Destroy_d47680: GUESS(low)
#pragma once

struct Resource_d47680 {
    unsigned char unknown0_d47680[16];
    unsigned refs_d47680;
};

struct Holder_d47680 {
    unsigned char unknown0_d47680[16];
    Resource_d47680* resource_d47680;
};

struct Context_d47680 {
    unsigned char unknown0_d47680[240];
    Holder_d47680* holder_d47680;
};

struct Receiver_d47680;
struct Methods_d47680 {
    void* unknown0_d47680[28];
    Context_d47680* (*GetContext_d47680)(Receiver_d47680*);
};

struct Receiver_d47680 {
    Methods_d47680* methods_d47680;
};

struct Request_d47680 {
    unsigned char unknown0_d47680[8];
    void* payload_d47680;
};

extern "C" void Dispatch_d47680(Receiver_d47680*, void**, Resource_d47680**, void*, void*, int, int, void*, void*);
extern "C" void Destroy_d47680(Resource_d47680*);

void Functiond47680(Request_d47680* request, Receiver_d47680* receiver);
