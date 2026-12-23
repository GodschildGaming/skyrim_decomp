// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3ae630, Entry3ae630, name, Object3ae630, Methods3ae630, methods, Value3ae630, kind, object, index, g_entries3ae630, g_format3ae630, g_empty3ae630, g_indexFormat3ae630, format3ae630: GUESS(low)
#pragma once

struct Entry3ae630 {
    const char* name;
    char unknown[32];
};

struct Object3ae630;
struct Methods3ae630 {
    void* unknown[50];
    const char* (*name)(Object3ae630*);
};

struct Object3ae630 {
    Methods3ae630* methods;
};

struct Value3ae630 {
    int kind;
    union {
        Object3ae630* object;
        int index;
    };
};

extern "C" {
extern const Entry3ae630 g_entries3ae630[];
extern const char g_format3ae630[];
extern const char g_empty3ae630[];
extern const char g_indexFormat3ae630[];
void format3ae630(void*, const char*, ...);
}

void Function3ae630(const Value3ae630* value, void* output);
