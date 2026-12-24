// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function142fd40, Context142fd40, State142fd40, Request142fd40, Pair142fd40, Submit142fd40, Lookup142fd40, ReadPair142fd40, Apply142fd40, g_kind142fd40, g_action142fd40, g_key142fd40, g_field142fd40, unknown, destination, kind, context, first, second: GUESS(low)
#pragma once

#include <cstdint>

struct Context142fd40;
struct State142fd40 {
    unsigned char unknown[0x420];
    void* destination;
};

struct Request142fd40 {
    const char* kind;
    Context142fd40* context;
    void* first;
    void* second;
};

struct Pair142fd40 {
    void* first;
    void* second;
};

extern const char g_kind142fd40[];
extern const char g_action142fd40[];
extern const char g_key142fd40[];
extern const char g_field142fd40[];
void Submit142fd40(Request142fd40*, const char*, State142fd40*, unsigned, bool);
int Lookup142fd40(Context142fd40*, const char*, void**);
int ReadPair142fd40(void*, const char*, Pair142fd40*);
void Apply142fd40(Pair142fd40*, void**);

void Function142fd40(Context142fd40* context, State142fd40* state, void* first, void* second);
