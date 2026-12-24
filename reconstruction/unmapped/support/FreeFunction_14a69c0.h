// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14a69c0, Context_14a69c0, Source_14a69c0, Methods_14a69c0, unused, methods, describe, prefix, reporter, source, state, validate_14a69c0, report_14a69c0, message_14a69c0, process_14a69c0: GUESS(low)
#pragma once

struct Source_14a69c0;
struct Methods_14a69c0 {
    void* unused[8];
    const char** (*describe)(Source_14a69c0*);
};
struct Source_14a69c0 {
    Methods_14a69c0* methods;
};
struct Context_14a69c0 {
    void* prefix;
    void* reporter;
    Source_14a69c0* source;
    unsigned char state;
};

extern "C" {
    bool validate_14a69c0(void*, Source_14a69c0*, void*);
    extern const char message_14a69c0[];
    void report_14a69c0(void*, const char*, const char*, int);
    unsigned char process_14a69c0(Context_14a69c0*, void*, void*);
}

bool Function14a69c0(Context_14a69c0* context, void* input, void* output);
