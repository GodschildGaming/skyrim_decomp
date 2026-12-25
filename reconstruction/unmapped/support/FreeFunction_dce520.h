// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondce520, Counterdce520, Contextdce520, Itemdce520, Valuedce520, Objectdce520, Visitordce520, refs, size, kind, context, total, data, visitor, unknown, reserved, slots, slot1, slot2, slot3, slot4, slot5, slot6, slot7, visit, resolveDce520, acquireDce520, releaseDce520: GUESS(low)
#pragma once

#include <cstdint>

struct Contextdce520
{
    unsigned char unknown[0xf0];
    unsigned char data;
};

struct Counterdce520
{
    void* unknown;
    Contextdce520* context;
    std::uint64_t total;
};

struct Itemdce520
{
    unsigned char unknown[16];
    unsigned refs;
    unsigned reserved;
    unsigned size;
};

struct Valuedce520
{
    unsigned char kind;
};

struct Visitordce520
{
    virtual void slots();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void visit(unsigned char*, Counterdce520*, unsigned, void*);
};

struct Objectdce520
{
    unsigned char unknown[32];
    Visitordce520 visitor;
};

extern "C" Objectdce520* resolveDce520(Valuedce520*, Contextdce520*);
extern "C" void acquireDce520(Valuedce520*, Itemdce520**, Contextdce520*, int, bool);
extern "C" void releaseDce520(Itemdce520*);

void Functiondce520(Counterdce520* counter, Itemdce520** key, Valuedce520* value);
