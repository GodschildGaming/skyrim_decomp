// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondc6ce0, Owner_dc6ce0, prefix, field, Request_dc6ce0, key, Binding_dc6ce0, data, g_key_dc6ce0, compareKey_dc6ce0, callback_dc6ce0, bind_dc6ce0, apply_dc6ce0, release_dc6ce0, fallback_dc6ce0: GUESS(low)
#pragma once

struct Owner_dc6ce0 {
    char prefix[240];
    void* field;
};

struct Request_dc6ce0 {
    const char** key;
};

struct Binding_dc6ce0 {
    void* data[4];
};

extern "C" {
extern const char g_key_dc6ce0[];
int compareKey_dc6ce0(const char*, const char*);
void callback_dc6ce0();
Binding_dc6ce0* bind_dc6ce0(Binding_dc6ce0*, void**, void (*)());
void apply_dc6ce0(void*, Binding_dc6ce0*);
void release_dc6ce0(Binding_dc6ce0*);
bool fallback_dc6ce0(void*, Owner_dc6ce0*, Request_dc6ce0*, void*);
}

bool Functiondc6ce0(void* context, Owner_dc6ce0* owner, Request_dc6ce0* request, void* output);  // compared: 0xdc6ce0
