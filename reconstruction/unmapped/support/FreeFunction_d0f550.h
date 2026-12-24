// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0f550, Result_d0f550, kind, value, Handle_d0f550, refs, Source_d0f550, payload, Service_d0f550, Methods_d0f550, unused, query, methods, Request_d0f550, result, service, source, Resolve_d0f550, Acquire_d0f550, Clear_d0f550, Release_d0f550: GUESS(low)
#pragma once

struct Result_d0f550 {
    unsigned char kind;
    unsigned char unknown[7];
    bool value;
};

struct Handle_d0f550 {
    unsigned char unknown[0x10];
    unsigned refs;
};

struct Source_d0f550 {
    unsigned char unknown[0xf0];
    unsigned char payload;
};

struct Service_d0f550;
struct Methods_d0f550 {
    void* unused[9];
    bool (*query)(Service_d0f550*, void*, Handle_d0f550**, unsigned);
};

struct Service_d0f550 {
    Methods_d0f550* methods;
};

struct Request_d0f550 {
    void* unknown;
    Result_d0f550* result;
    Service_d0f550* service;
    unsigned char unknown18[0x18];
    Source_d0f550* source;
};

extern void* Resolve_d0f550(Request_d0f550*, unsigned);
extern void Acquire_d0f550(void*, Handle_d0f550**, Source_d0f550*, int, bool);
extern void Clear_d0f550(Result_d0f550*);
extern void Release_d0f550(Handle_d0f550*);

void Functiond0f550(Request_d0f550* request);
