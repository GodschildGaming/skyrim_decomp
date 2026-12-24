// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond117b0, Ownerd117b0, Linkd117b0, Listenerd117b0, ListenerOpsd117b0, Poold117b0, PoolOpsd117b0, Countedd117b0, unknown, ownerTable, pool, ops, release, detach, link, counted, listener, key, flags, Resetd117b0, Updated117b0: GUESS(low)
#pragma once

struct Ownerd117b0;
struct Listenerd117b0;
struct Poold117b0;

struct ListenerOpsd117b0
{
    void* unknown;
    void (*detach)(Listenerd117b0*, void*, Ownerd117b0*);
};

struct Listenerd117b0
{
    ListenerOpsd117b0* ops;
};

struct Linkd117b0
{
    void* key;
    Listenerd117b0* listener;
};

struct PoolOpsd117b0
{
    void* unknown[12];
    void (*release)(Poold117b0*, Linkd117b0*);
};

struct Poold117b0
{
    PoolOpsd117b0* ops;
};

struct Countedd117b0
{
    unsigned char unknown[16];
    unsigned flags;
};

struct Ownerd117b0
{
    const void* ops;
    Linkd117b0* link;
    Countedd117b0* counted;
};

extern "C" const void* const ownerTabled117b0[];
extern "C" Poold117b0* poold117b0;
extern "C" void Resetd117b0(Listenerd117b0*, unsigned, unsigned, unsigned);
extern "C" void Updated117b0(Countedd117b0*);

void Functiond117b0(Ownerd117b0* owner);
