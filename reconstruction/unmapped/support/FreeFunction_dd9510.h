// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondd9510, Controllerdd9510, Tabledd9510, Messagedd9510, Statedd9510, Itemdd9510, mask, color, options, priority, enabled, data, prefix, flags, gap, items, indices, reserved, getState, unused, send, table: GUESS(low)
#pragma once

struct Messagedd9510 {
    unsigned long long mask;
    unsigned color;
    unsigned char options;
    unsigned char priority;
};

struct Itemdd9510 {
    unsigned char enabled;
    unsigned char data[79];
};

struct Statedd9510 {
    unsigned char prefix[0x25e0];
    unsigned flags;
    unsigned char gap[0xb0];
    Itemdd9510 items[15];
    unsigned char data[8];
    unsigned char indices[256];
};

struct Controllerdd9510;

struct Tabledd9510 {
    void* reserved[21];
    Statedd9510* (*getState)(Controllerdd9510*);
    void* unused[44];
    void (*send)(Controllerdd9510*, Messagedd9510*);
};

struct Controllerdd9510 {
    Tabledd9510* table;
};

bool Functiondd9510(Controllerdd9510* controller, void*, unsigned index);
