// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioned9ed0, Entryed9ed0, Tableed9ed0, entries, count, probe, reserved, reserved0, reserved1, reserved2, state: GUESS(low)
#pragma once

struct Entryed9ed0 {
    virtual void reserved0() = 0;
    virtual void reserved1() = 0;
    virtual void reserved2() = 0;
    virtual int probe(void*, void*, void**, bool) = 0;
    char state[24];
};

struct Tableed9ed0 {
    char reserved[32];
    Entryed9ed0* entries;
    unsigned count;
};

int Functioned9ed0(Tableed9ed0* table, void* key, void* context, Entryed9ed0** found);
