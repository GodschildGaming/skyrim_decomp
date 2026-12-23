// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb1060, Querydb1060, Resultdb1060, Partdb1060, Objectdb1060, Contextdb1060, Nodedb1060, Servicedb1060, Interfacedb1060, Methodsdb1060, Ownerdb1060, Resolvedb1060, Applydb1060, Cleardb1060, prefix, kind, data, part, query, methods, service, node, context: GUESS(low)
#pragma once

struct Querydb1060
{
    unsigned char kind;
    unsigned char data[23];
};

struct Partdb1060;
struct Nodedb1060;
struct Interfacedb1060;
struct Methodsdb1060
{
    void (*prefix[11])();
    bool (*query)(Interfacedb1060*, Nodedb1060**, Partdb1060*, Querydb1060*);
};

struct Interfacedb1060
{
    Methodsdb1060* methods;
};

struct Servicedb1060
{
    unsigned char prefix[32];
    Interfacedb1060 part;
};

struct Partdb1060
{
    unsigned char data[1200];
};

struct Nodedb1060
{
    unsigned char prefix[160];
    Partdb1060 part;
    Servicedb1060* service;
};

struct Contextdb1060
{
    unsigned char prefix[240];
    Nodedb1060* node;
};

struct Ownerdb1060
{
    unsigned char prefix[48];
    Contextdb1060* context;
};

struct Resultdb1060
{
    unsigned char data[32];
};

struct Objectdb1060 : Resultdb1060, Interfacedb1060 {};

extern "C" Objectdb1060* Resolvedb1060(Querydb1060*, Contextdb1060*);
extern "C" void Applydb1060(Objectdb1060*, Contextdb1060*);
extern "C" void Cleardb1060(Querydb1060*);

void Functiondb1060(Ownerdb1060* owner);
