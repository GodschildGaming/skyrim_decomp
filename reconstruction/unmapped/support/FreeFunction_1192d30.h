// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1192d30, Link1192d30, Node1192d30, Visitor1192d30, Collection1192d30, Tail1192d30, Finish1192d30, previous, next, value, reserved1192d30, visit1192d30, head, count, tail, gap, unknown: GUESS(low)
#pragma once

struct Link1192d30 {
    Link1192d30* previous;
    Link1192d30* next;
};

struct Node1192d30 : Link1192d30 {
    void* value;
};

struct Visitor1192d30 {
    virtual void reserved1192d30() = 0;
    virtual void visit1192d30(unsigned, unsigned, Link1192d30*, void*) = 0;
};

struct Tail1192d30;
struct Collection1192d30 {
    char unknown[16];
    Link1192d30 head;
    unsigned long long count;
    char gap[8];
    Tail1192d30* tail;
};

void Finish1192d30(Tail1192d30**, Visitor1192d30*, unsigned long long, unsigned);

void Function1192d30(Collection1192d30* collection, Visitor1192d30* visitor);
