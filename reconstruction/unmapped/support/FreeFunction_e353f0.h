// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione353f0, Blocke353f0, metadata, references, Managere353f0, Actionse353f0, unknown, release, actions, Texte353f0, tagged, managere353f0, Lengthe353f0, Inite353f0, Assigne353f0, Submite353f0, owner, key, data, length: GUESS(low)
#pragma once

struct Blocke353f0 {
    unsigned long long metadata;
    long references;
};

struct Managere353f0;
struct Actionse353f0 {
    void* unknown[12];
    void (*release)(Managere353f0*, Blocke353f0*);
};

struct Managere353f0 {
    Actionse353f0* actions;
};

struct Texte353f0 {
    unsigned long long tagged;
};

extern "C" {
    extern Managere353f0* managere353f0;
    unsigned long long Lengthe353f0(const char*);
    void Inite353f0(Texte353f0*);
    void Assigne353f0(Texte353f0*, const char*, unsigned long long);
    void* Submite353f0(void*, unsigned, Texte353f0*);
}

void* Functione353f0(void* owner, unsigned key, const char* data, unsigned long long length);
