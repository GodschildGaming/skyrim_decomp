// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondd1340, Handler_dd1340, Handle_dd1340, handler, slot0, slot1, slot2, Registry_dd1340, RegistryTable_dd1340, Owner_dd1340, Result_dd1340, Context_dd1340, table, slots, test, lookup, prefix, registry, kind, value, output, reserved, source, resolve_dd1340, argument_dd1340, evaluate_dd1340, clear_dd1340, release_dd1340: GUESS(low)
#pragma once

struct Handler_dd1340 {
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual bool test(unsigned char) = 0;
};

struct Registry_dd1340;
struct RegistryTable_dd1340 {
    void* slots[3];
    Handler_dd1340* (*lookup)(Registry_dd1340*, unsigned);
};

struct Registry_dd1340 {
    RegistryTable_dd1340* table;
};

struct Owner_dd1340 {
    unsigned char prefix[16];
    Registry_dd1340 registry;
};

struct Result_dd1340 {
    unsigned char kind;
    unsigned char reserved[7];
    bool value;
};

struct Context_dd1340 {
    unsigned char prefix[8];
    Result_dd1340* output;
    unsigned char reserved[0x20];
    void* source;
};

extern "C" {
    Owner_dd1340* resolve_dd1340(void*);
    void* argument_dd1340(Context_dd1340*, int);
    unsigned char evaluate_dd1340(void*, void*);
    void clear_dd1340(Result_dd1340*);
    void release_dd1340(Handler_dd1340*);
}

struct Handle_dd1340 {
    Handler_dd1340* handler;

    ~Handle_dd1340()
    {
        if (handler) {
            release_dd1340(handler);
        }
    }
};

extern "C" void Functiondd1340(Context_dd1340* context);
