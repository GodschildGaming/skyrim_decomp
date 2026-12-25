// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5526a0, Form5526a0, Link5526a0, Parent5526a0, Root5526a0, Result5526a0, Info5526a0, Read5526a0, Resolve5526a0, unknown, kind, reserved, object, link, parent, form, index, value: GUESS(low)
#pragma once

struct Form5526a0 {
    char unknown[0x1a];
    unsigned char kind;
    char reserved[0x45];
    void* object;
};
struct Link5526a0 {
    char unknown[0x210];
    Form5526a0* form;
};
struct Parent5526a0 {
    char unknown[0x30];
    Link5526a0* link;
};
struct Root5526a0 {
    char unknown[0x58];
    Parent5526a0* parent;
};
struct Result5526a0 {
    char unknown[8];
    unsigned index;
    void* value;
};
struct Info5526a0 {
    unsigned short unknown, index;
};
Info5526a0* Read5526a0(Form5526a0*, Info5526a0*);
void* Resolve5526a0(void*);

bool Function5526a0(Result5526a0* result, Root5526a0** root);
