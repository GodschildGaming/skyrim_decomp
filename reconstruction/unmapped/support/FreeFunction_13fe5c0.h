// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Context13fe5c0, methods, owner, first, second, Record13fe5c0, unknown, field, g_methods13fe5c0, g_record13fe5c0, g_field13fe5c0, Callback13fe5c0, Visit13fe5c0, Bind13fe5c0, Function13fe5c0: GUESS(low)
#pragma once

struct Context13fe5c0 {
    const void* methods;
    void* owner;
    void* first;
    void* second;
};

struct Record13fe5c0 {
    char unknown[72];
    char field;
};

extern "C" {
    extern const char g_methods13fe5c0[];
    extern const char g_record13fe5c0[];
    extern const char g_field13fe5c0[];
    void Callback13fe5c0();
    bool Visit13fe5c0(Context13fe5c0*, const char*, Record13fe5c0*, unsigned, bool);
    void Bind13fe5c0(Context13fe5c0*, const char*, void (*)(), void*, bool, bool);
}

void Function13fe5c0(void* owner, Record13fe5c0* record, void* first, void* second);
