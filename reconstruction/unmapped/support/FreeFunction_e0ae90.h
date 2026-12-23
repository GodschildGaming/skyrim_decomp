// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione0ae90, Providere0ae90, Methodse0ae90, methods, create, Sourcee0ae90, provider, Requeste0ae90, count, Optionse0ae90, data, active, Contexte0ae90, source, message, local, result, options, cleare0ae90, preparee0ae90, g_missinge0ae90: GUESS(low)
#pragma once

struct Providere0ae90;
struct Methodse0ae90 {
    void* unknown;
    void* (*create)(Providere0ae90*, void*);
};

struct Providere0ae90 {
    Methodse0ae90* methods;
};

struct Sourcee0ae90 {
    char unknown[0x48];
    Providere0ae90* provider;
};

struct Requeste0ae90 {
    char unknown[8];
    int count;
};

struct Optionse0ae90 {
    char unknown[0x20];
    void* data;
    char unknown28[0x30];
    bool active;
};

struct Contexte0ae90 {
    char unknown[0x18];
    Sourcee0ae90* source;
    char message[0x28];
    Optionse0ae90 local;
    char unknownA8[0x290];
    void* result;
    char unknown340[0xa8];
    Optionse0ae90* options;
};

extern "C" {
extern const char g_missinge0ae90[];
void cleare0ae90(char*, const char*);
void preparee0ae90(Optionse0ae90*);
}

void Functione0ae90(Contexte0ae90* context, const Requeste0ae90* request);
