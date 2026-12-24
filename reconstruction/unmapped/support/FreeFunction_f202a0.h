// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vectorf202a0,  x, y, z, Boundsf202a0, unknown, minimum, maximum, Nodef202a0, Tablef202a0, slots, asGroup, table, unknown08, bounds, unknown48, children, capacity, count, Functionf202a0, node, point: GUESS(low)
#pragma once

struct Vectorf202a0 {
    float x, y, z;
};

struct Boundsf202a0 {
    char unknown[24];
    Vectorf202a0 minimum, maximum;
};

struct Nodef202a0;
struct Tablef202a0 {
    void* slots[3];
    void* (*asGroup)(Nodef202a0*);
};

struct Nodef202a0 {
    Tablef202a0* table;
    char unknown08[56];
    Boundsf202a0* bounds;
    char unknown48[208];
    Nodef202a0** children;
    unsigned short capacity, count;
};

void Functionf202a0(Nodef202a0* node, const Vectorf202a0* point);
