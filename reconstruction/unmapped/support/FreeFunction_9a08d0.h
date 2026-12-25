// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Node9a08d0, reserved, flags, Context9a08d0, current, Info9a08d0, enabled, g_source9a08d0, g_context9a08d0, g_defaults9a08d0, Lookup9a08d0, Parent9a08d0, Default9a08d0, Inspect9a08d0, Function9a08d0: GUESS(low)
#pragma once

struct Node9a08d0 {
    char reserved[160];
    unsigned char flags;
};

struct Context9a08d0 {
    char reserved[1592];
    Node9a08d0* current;
};

struct Info9a08d0 {
    char reserved[54];
    unsigned char enabled;
};

extern "C" {
    extern void* g_source9a08d0;
    extern Context9a08d0* g_context9a08d0;
    extern void* g_defaults9a08d0;
    Node9a08d0* Lookup9a08d0(void*);
    Node9a08d0* Parent9a08d0(Node9a08d0*);
    Node9a08d0* Default9a08d0(void*);
    Info9a08d0* Inspect9a08d0(Node9a08d0*);
}

Node9a08d0* Function9a08d0();  // compared: 0x9a08d0
