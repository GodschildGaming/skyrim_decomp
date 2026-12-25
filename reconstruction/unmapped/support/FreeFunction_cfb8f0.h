// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Nodecfb8f0, prefix, next, reserved, first, second, kind, state, flags, index, Queuecfb8f0, count, nodes, head, tail, Functioncfb8f0, queue, id: GUESS(low)
#pragma once

struct Nodecfb8f0 {
    char prefix[0x10];
    Nodecfb8f0* next;
    char reserved[0x10];
    unsigned first;
    unsigned second;
    unsigned short kind;
    unsigned short state;
    unsigned short flags;
    unsigned index;
};

struct Queuecfb8f0 {
    char prefix[0x24];
    unsigned count;
    char reserved[0x4f0];
    Nodecfb8f0 nodes[1];
    Nodecfb8f0* head;
    Nodecfb8f0* tail;
};

void Functioncfb8f0(Queuecfb8f0* queue, unsigned first, unsigned second, unsigned short kind, unsigned short state, unsigned short flags, unsigned id);  // compared: 0xcfb8f0
