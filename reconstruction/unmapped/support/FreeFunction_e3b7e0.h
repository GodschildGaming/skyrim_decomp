// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione3b7e0, Resourcee3b7e0, Entrye3b7e0, Statee3b7e0, Poole3b7e0, Cursore3b7e0, refs, resource, offset, tag, items, index, cursor, base, current, item, address, Nexte3b7e0, Destroye3b7e0, poole3b7e0, Dispatche3b7e0, dispatch, reserved, unknown, Free, Assigne3b7e0: GUESS(low)
#pragma once

struct Resourcee3b7e0 { unsigned refs; };
struct Entrye3b7e0 {
    Resourcee3b7e0* resource;
    unsigned long long offset;
    unsigned short tag;
};
struct Cursore3b7e0 { unsigned char unknown[0x48]; };
struct Statee3b7e0 {
    void*** items;
    unsigned long long index;
    Cursore3b7e0 cursor;
    unsigned char* base;
    Resourcee3b7e0* current;
    void* item;
    unsigned char* address;
    unsigned short tag;
};
struct Poole3b7e0 {
    struct Dispatche3b7e0 {
        void* reserved[12];
        void (*Free)(Poole3b7e0*, Resourcee3b7e0*);
    }* dispatch;
};

extern "C" Poole3b7e0* poole3b7e0;
extern "C" Entrye3b7e0* Nexte3b7e0(Cursore3b7e0*);
extern "C" void Destroye3b7e0(Resourcee3b7e0*);

Resourcee3b7e0** Functione3b7e0(Statee3b7e0* state);
