// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Managere06a40, Methodse06a40, Objecte06a40, g_methodse06a40, g_managere06a40, ClearSeconde06a40, ClearFirste06a40, Drope06a40, DestroyBasee06a40, FreeSizede06a40, Functione06a40: GUESS(low)
// unknown, release, methods, resource, reserved, buffer, extra, first, second: GUESS(low)
#pragma once

struct Managere06a40;
struct Methodse06a40
{
    void* unknown[12];
    void (*release)(Managere06a40*, void*);
};

struct Managere06a40 { Methodse06a40* methods; };

struct Objecte06a40
{
    const void* methods;
    void* unknown;
    void* resource;
    void* reserved[4];
    void* buffer;
    void* extra[4];
    unsigned first[14];
    unsigned second[10];
};

extern const void* const g_methodse06a40[];
extern Managere06a40* g_managere06a40;
void ClearSeconde06a40(unsigned*);
void ClearFirste06a40(unsigned*);
void Drope06a40(void*);
void DestroyBasee06a40(Objecte06a40*);
void FreeSizede06a40(Objecte06a40*, unsigned long long);
Objecte06a40* Functione06a40(Objecte06a40* object, unsigned flags);
