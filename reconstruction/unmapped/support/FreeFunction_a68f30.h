// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona68f30, Keya68f30, Entrya68f30, Indexa68f30, Tablea68f30, Lookupa68f30, Fallbacka68f30, first, second, parent, value, data, prefix, unknown: GUESS(low)
#pragma once

struct Keya68f30 {
    unsigned char data[0x28];
    Keya68f30(const Keya68f30&);
    ~Keya68f30();
};

struct Entrya68f30 {
    unsigned char prefix[0x70];
    void* value;
};

struct Indexa68f30 {
    unsigned char data[0x18];
};

struct Tablea68f30 {
    void* unknown;
    void* parent;
    Indexa68f30 first;
    Indexa68f30 second;
};

Entrya68f30* Lookupa68f30(Keya68f30, Indexa68f30*);
void* Fallbacka68f30(void*, Keya68f30);

void* Functiona68f30(Tablea68f30* table, Keya68f30 key);
