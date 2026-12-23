// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function585a50, Entry585a50, storage, Array585a50, entries, count, state, Adapter585a50, Buffer585a50, array, resize, reserve585a50, copy585a50: GUESS(low)
#pragma once

struct Entry585a50 {
    char storage[0x2a8];
};

struct Array585a50 {
    Entry585a50* entries;
    unsigned count;
    unsigned unknown;
    unsigned state;
};

struct Buffer585a50 {
    virtual void resize(unsigned);
    virtual ~Buffer585a50();
};

inline Buffer585a50::~Buffer585a50() = default;

struct Adapter585a50 : Buffer585a50 {
    explicit Adapter585a50(Array585a50* source) : array(source) {}
    ~Adapter585a50() override;
    void resize(unsigned) override;
    Array585a50* array;
};

inline Adapter585a50::~Adapter585a50() = default;

unsigned reserve585a50(unsigned*, Buffer585a50*, unsigned, unsigned);
void copy585a50(Entry585a50*, const Entry585a50*);

unsigned Function585a50(Array585a50* array, const Entry585a50* source);
