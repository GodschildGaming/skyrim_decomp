// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1055b50, Node1055b50, Ops1055b50, Link1055b50, State1055b50, Test1055b50, reserved, resolve, ops, parent, link, state, mode, flags, children, count, beforeParent, beforeLink, payload, gap, capacity: GUESS(low)
#pragma once

#include <cstdint>

struct State1055b50 {
    unsigned char state[0x160];
    unsigned char mode;
};

struct Link1055b50 {
    unsigned char reserved[0x10];
    State1055b50* state;
};

struct Node1055b50;
struct Ops1055b50 {
    void* reserved[3];
    Node1055b50* (*resolve)(Node1055b50*);
};

struct Node1055b50 {
    Ops1055b50* ops;
    unsigned char beforeParent[0x10];
    void* parent;
    unsigned char beforeLink[0x20];
    Link1055b50* link;
    unsigned char payload[0xac];
    unsigned flags;
    unsigned char gap[0x20];
    Node1055b50** children;
    std::uint16_t capacity;
    std::uint16_t count;
};

extern "C" bool Test1055b50(const void*);

void Function1055b50(Node1055b50* node);  // compared: 0x1055b50
