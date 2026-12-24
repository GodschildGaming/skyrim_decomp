// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1562270, Item1562270, Receiver1562270, Dispatch1562270, table, payload, unknown, kind, reserved, submit, defaultReceiver1562270, exempt1562270, lookup1562270, send1562270, finish1562270: GUESS(low)
#pragma once

struct Item1562270 {
    void* table;
    void* payload;
    unsigned long long unknown;
    unsigned kind;
};

struct Receiver1562270 {
    struct Dispatch1562270 {
        void* reserved[6];
        void (*submit)(Receiver1562270*, Item1562270*, unsigned);
    }* table;
};

extern "C" {
    extern Receiver1562270* defaultReceiver1562270;
    bool exempt1562270(unsigned);
    void* lookup1562270(Item1562270*);
    void send1562270(Receiver1562270*, void*, void*, bool);
    void finish1562270(Receiver1562270*, void*, void*);
}

void Function1562270(Item1562270* item, Receiver1562270* receiver, bool complete, unsigned flags);
