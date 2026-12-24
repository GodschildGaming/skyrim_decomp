// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12ebf10, Control12ebf10, Release12ebf10, dispose, destroy, methods, strong, weak, Owner12ebf10, prefix, control, g_methods12ebf10, Cleanup12ebf10: GUESS(low)
#pragma once

struct Control12ebf10;

struct Release12ebf10 {
    void (*dispose)(Control12ebf10*);
    void (*destroy)(Control12ebf10*);
};

struct Control12ebf10 {
    Release12ebf10* methods;
    long strong;
    long weak;
};

struct Owner12ebf10 {
    const void* methods;
    unsigned char prefix[32];
    Control12ebf10* control;
};

extern const void* const g_methods12ebf10[];
extern "C" void Cleanup12ebf10(Owner12ebf10*);

Owner12ebf10* Function12ebf10(Owner12ebf10* owner, unsigned flags);  // compared: 0x12ebf10
