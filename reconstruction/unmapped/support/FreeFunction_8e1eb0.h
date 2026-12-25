// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Source8e1eb0, Unknown, Id, Key8e1eb0, source, index, Entry8e1eb0, key, value, next, Table8e1eb0, Slot0, Slot1, Slot2, Slot3, Find, unknown, capacity, unknown50, end, unknown60, entries, Hash8e1eb0, Function8e1eb0, table, first, second, scale: GUESS(low)
#pragma once

struct Source8e1eb0 {
    virtual void Unknown() = 0;
    virtual unsigned Id() = 0;
};

struct Key8e1eb0 {
    Source8e1eb0* source;
    unsigned short index;
};

struct Entry8e1eb0 {
    unsigned long long key;
    void* value;
    Entry8e1eb0* next;
};

struct Table8e1eb0 {
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void* Find(Key8e1eb0*, void*, void*, float) = 0;
    char unknown[0x44];
    unsigned capacity;
    char unknown50[8];
    Entry8e1eb0* end;
    char unknown60[8];
    Entry8e1eb0* entries;
};

void Hash8e1eb0(unsigned*, unsigned long long);

void* Function8e1eb0(Table8e1eb0* table, Key8e1eb0* key, void* first, void* second, float scale);
