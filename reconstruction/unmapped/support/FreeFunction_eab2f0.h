// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneab2f0, Spaneab2f0, Pointeab2f0, Pageseab2f0, Patheab2f0, start, count, x, y, size, capacity, reserved, pages, spans, points, owner, growSpanseab2f0, growPointseab2f0: GUESS(low)
#pragma once

struct Spaneab2f0 {
    unsigned start;
    unsigned count;
};

struct Pointeab2f0 {
    short x;
    short y;
};

template<class T>
struct Pageseab2f0 {
    unsigned long long size;
    unsigned long long capacity;
    void* reserved;
    T** pages;
};

struct Patheab2f0 {
    void* owner;
    Pageseab2f0<Spaneab2f0> spans;
    Pageseab2f0<Pointeab2f0> points;
};

extern "C" void growSpanseab2f0(Pageseab2f0<Spaneab2f0>*, unsigned long long);
extern "C" void growPointseab2f0(Pageseab2f0<Pointeab2f0>*, unsigned long long);

void Functioneab2f0(Patheab2f0* path, short x, short y);
