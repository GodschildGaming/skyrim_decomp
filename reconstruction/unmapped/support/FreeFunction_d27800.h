// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond27800, Contextd27800, Tabled27800, Readerd27800, Dispatchd27800, Serviced27800, Valued27800, Resultd27800, Convertd27800, Cleard27800, tag, payload, slots, read, dispatch, prefix, reader, entries, service, table, first, second, valid: GUESS(low)
#pragma once

struct Contextd27800;
struct Tabled27800;
struct Readerd27800;

struct Valued27800 {
    unsigned char tag;
    unsigned char payload[23];
};

struct Dispatchd27800 {
    void (*slots[11])();
    bool (*read)(Readerd27800*, Tabled27800**, void**, Valued27800*);
};

struct Readerd27800 {
    Dispatchd27800* dispatch;
};

struct Serviced27800 {
    unsigned char prefix[0x20];
    Readerd27800 reader;
};

struct Tabled27800 {
    void* prefix[2];
    void* entries[168];
    Serviced27800* service;
};

struct Contextd27800 {
    unsigned char prefix[0xf0];
    Tabled27800* table;
};

struct Resultd27800 {
    void* first;
    void* second;
    bool valid;
};

extern "C" void Convertd27800(Valued27800*, Resultd27800*, Contextd27800*);
extern "C" void Cleard27800(Valued27800*);

Resultd27800* Functiond27800(Contextd27800* context, Resultd27800* result, int index);
