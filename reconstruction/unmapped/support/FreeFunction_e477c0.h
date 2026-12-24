// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione477c0, Statee477c0, Ownere477c0, Blocke477c0, Linke477c0, detache477c0, releasee477c0, cleare477c0, unlinke477c0, owner, prefix, registry, first, link, left, middle, gap, primary, tail, token, data: GUESS(low)
#pragma once

struct Blocke477c0 {
    unsigned char data[0x110];
};

struct Linke477c0 {
    unsigned char data[0x28];
};

struct Ownere477c0 {
    unsigned char prefix[0x140];
    void* registry;
};

struct Statee477c0 {
    Ownere477c0* owner;
    unsigned char prefix[0x18];
    Blocke477c0 first;
    Linke477c0 link;
    void* left;
    Blocke477c0 middle[3];
    unsigned char gap[0x238];
    void* primary;
    unsigned char tail[0x430];
    void* token;
};

extern void detache477c0(void** registry, void* token);
extern void releasee477c0(void* handle);
extern void cleare477c0(Blocke477c0* block);
extern void unlinke477c0(Linke477c0* link);

void Functione477c0(Statee477c0* state);
