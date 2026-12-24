// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1192c90, State1192c90, Link1192c90, Visitor1192c90, Node1192c90, reserved, next, head, tail, storage, previous, size, data, Visit, VisitTail1192c90, Reserved: GUESS(low)
#pragma once

struct Link1192c90 {
    Link1192c90* previous;
    Link1192c90* next;
};

struct Node1192c90 : Link1192c90 {
    unsigned char reserved[0x20];
    unsigned long long size;
    void* data;
};

struct State1192c90 {
    unsigned char reserved[0x10];
    Link1192c90 head;
    void* tail;
    unsigned long long storage;
    unsigned char data[1];
};

struct Visitor1192c90 {
    virtual void Reserved() = 0;
    virtual void Visit(Node1192c90* node, void* data, unsigned long long size, unsigned kind) = 0;
};

extern "C" void VisitTail1192c90(void* data, Visitor1192c90* visitor, void* tail, unsigned kind);

void Function1192c90(State1192c90* state, Visitor1192c90* visitor, unsigned flags);
