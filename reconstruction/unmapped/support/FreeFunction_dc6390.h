// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondc6390, Calldc6390, Objectdc6390, Methodsdc6390, Valuedc6390, prefix, result, context, count, reserved, kind, methods, type, Cleardc6390, GetManagerdc6390, Argdc6390, AsObjectdc6390, AsIndexdc6390, Selectdc6390, Selecteddc6390: GUESS(low)
#pragma once

struct Objectdc6390;
struct Methodsdc6390 {
    void* reserved[44];
    int (*kind)(Objectdc6390*);
};
struct Objectdc6390 {
    Methodsdc6390* methods;
};
struct Valuedc6390 {
    unsigned char type;
};
struct Calldc6390 {
    void* prefix;
    Valuedc6390* result;
    char reserved[0x20];
    void* context;
    int count;
};

extern "C" void Cleardc6390(Valuedc6390*);
extern "C" void* GetManagerdc6390(void*);
extern "C" Valuedc6390* Argdc6390(Calldc6390*, int);
extern "C" Objectdc6390* AsObjectdc6390(Valuedc6390*, void*);
extern "C" int AsIndexdc6390(Valuedc6390*, void*);
struct Selecteddc6390 : Objectdc6390 {};
extern "C" void Selectdc6390(void*, Selecteddc6390*, int);

void Functiondc6390(Calldc6390* call);
