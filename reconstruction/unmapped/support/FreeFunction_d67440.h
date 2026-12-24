// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Resultd67440, kind, payload, Named67440, text, unknown, length, Lookupd67440, Tabled67440, slots, find, table, Objectd67440, unknown00, lookup, unknown28, flags, maskd67440, cleard67440, Functiond67440, object, context, name, remove: GUESS(low)
#pragma once

struct Named67440 {
    const char* text;
    char unknown[16];
    unsigned length;
};
struct Resultd67440 {
    unsigned char kind;
    void* payload[2];
};
struct Lookupd67440;
struct Tabled67440 {
    void* slots[11];
    bool (*find)(Lookupd67440*, void*, Named67440**, Resultd67440*);
};
struct Lookupd67440 {
    Tabled67440* table;
};
struct Objectd67440 {
    char unknown00[32];
    Lookupd67440 lookup;
    char unknown28[72];
    unsigned short flags;
};
extern "C" {
    unsigned short maskd67440(void*, Named67440**);
    void cleard67440(Resultd67440*);
}

void Functiond67440(Objectd67440* object, void* context, Named67440** name, bool remove);
