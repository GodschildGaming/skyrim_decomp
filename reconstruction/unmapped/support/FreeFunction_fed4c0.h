// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Nodefed4c0, next, key, value, Tablefed4c0, reserved0, bucket, equal, initialize, reserved4, createNode, unknown, buckets, count, Functionfed4c0, table: GUESS(low)
#pragma once

struct Nodefed4c0 {
    Nodefed4c0* next;
    const void* key;
    unsigned value;
};

struct Tablefed4c0 {
    virtual void reserved0() = 0;
    virtual unsigned bucket(const void*) = 0;
    virtual bool equal(const void*, const void*) = 0;
    virtual void initialize(Nodefed4c0*, const void*, unsigned) = 0;
    virtual void reserved4() = 0;
    virtual Nodefed4c0* createNode() = 0;

    unsigned unknown;
    Nodefed4c0** buckets;
    unsigned count;
};

void Functionfed4c0(Tablefed4c0* table, const void* key, unsigned value);  // compared: 0xfed4c0
