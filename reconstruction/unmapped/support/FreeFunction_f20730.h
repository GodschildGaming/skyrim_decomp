// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Pairf20730, value, flags, Targetf20730, Methodsf20730, unknown, apply, methods, Nodef20730, Queryf20730, branch, query, target, gap, children, capacity, count, Functionf20730: GUESS(low)
#pragma once

struct Pairf20730 {
    float value;
    unsigned flags;
};

struct Targetf20730;
struct Methodsf20730 {
    void* unknown[38];
    void (*apply)(Targetf20730*, Pairf20730*);
};

struct Targetf20730 {
    Methodsf20730* methods;
};

struct Nodef20730;
struct Queryf20730 {
    void* unknown[3];
    void* (*branch)(Nodef20730*);
};

struct Nodef20730 {
    Queryf20730* query;
    char unknown[56];
    Targetf20730* target;
    char gap[208];
    Nodef20730** children;
    unsigned short capacity;
    unsigned short count;
};

void Functionf20730(Nodef20730* node);
