// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13742e0, Context13742e0, Text13742e0, reserved, prefix, output, storage, begin, end, data, local, g_key13742e0, g_suffix13742e0, open13742e0, prepare13742e0, advance13742e0, append13742e0, closeText13742e0, startOutput13742e0, emit13742e0, finish13742e0: GUESS(low)
#pragma once

struct Context13742e0 {
    unsigned char prefix[0x21fb8];
    unsigned char output[1];
};

struct Text13742e0 {
    unsigned char prefix[16];
    const char* begin;
    unsigned long long storage;
    const char* end;
    unsigned long long reserved;
    char local[1];

    const char* data() const
    {
        return end == begin ? local : begin;
    }
};

extern "C" {
extern const char g_key13742e0[];
extern const char g_suffix13742e0[];
void open13742e0(Context13742e0*, const char*);
void prepare13742e0(Context13742e0*);
void advance13742e0(Context13742e0*);
void append13742e0(Context13742e0*, const char*);
void closeText13742e0(Context13742e0*, const char*);
void startOutput13742e0(void*);
void emit13742e0(void*, const char*, const char*);
void finish13742e0(void*);
}

extern "C" void Function13742e0(Context13742e0* context, const char* name, const Text13742e0* text);
