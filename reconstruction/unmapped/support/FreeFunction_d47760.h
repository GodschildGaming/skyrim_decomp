// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond47760, Sourced47760, SourceTabled47760, Targetd47760, TargetTabled47760, Colord47760, Outputd47760, prefix, channels, alpha, color, table, reserved, getTarget, status, flags, apply, unused, sample: GUESS(low)
#pragma once

struct Colord47760 {
    unsigned char channels[3];
    unsigned char alpha;
};

struct Outputd47760 {
    void* prefix;
    Colord47760 color;
};

struct Targetd47760;

struct TargetTabled47760 {
    void* reserved[42];
    void (*apply)(Targetd47760*, Colord47760*);
    void* unused;
    float (*sample)(Targetd47760*);
};

struct Targetd47760 {
    TargetTabled47760* table;
    unsigned char prefix[0x25d8];
    unsigned flags;
};

struct Sourced47760;

struct SourceTabled47760 {
    void* reserved[21];
    Targetd47760* (*getTarget)(Sourced47760*);
};

struct Sourced47760 {
    SourceTabled47760* table;
    unsigned char prefix[0x300];
    unsigned status;
};

void Functiond47760(Outputd47760* output, Sourced47760* source);
