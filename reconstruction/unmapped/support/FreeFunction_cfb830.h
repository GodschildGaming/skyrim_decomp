// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncfb830, Queuecfb830, Entrycfb830, prefix, count, gap, entries, reserved, head, tail, next, context, id, unknown, first, second, flag, weight, currentcfb830, assigncfb830: GUESS(low)
#pragma once

struct Entrycfb830 {
    char prefix[0x10];
    Entrycfb830* next;
    void* context;
    unsigned id;
    unsigned unknown;
    unsigned first;
    unsigned second;
    bool flag;
    float weight;
};

struct Queuecfb830 {
    char prefix[0x20];
    unsigned count;
    char gap[0x484];
    Entrycfb830 entries[2];
    char reserved[0x40];
    Entrycfb830* head;
    Entrycfb830* tail;
};

extern "C" void* currentcfb830();
extern "C" void assigncfb830(void**, void*);

extern "C" void Functioncfb830(Queuecfb830* queue, unsigned id, unsigned first, unsigned second,
    bool flag, float weight);
