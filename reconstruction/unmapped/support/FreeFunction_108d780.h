// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function108d780, Type108d780, Object108d780, State108d780, Request108d780, name, parent, unused1, unused2, type, accepts108d780, unknown, state, value, object, reserved, mode, g_type108d780, Apply108d780: GUESS(low)
#pragma once

struct Type108d780 {
    const char* name;
    const Type108d780* parent;
};

struct State108d780 {
    char unknown[352];
    unsigned char value;
};

extern "C" const Type108d780 g_type108d780;

struct Object108d780 {
    virtual void unused1() = 0;
    virtual void unused2() = 0;
    virtual const Type108d780* type() = 0;
    inline bool accepts108d780() {
        for (auto* current = type(); current; current = current->parent)
            if (current == &g_type108d780)
                return true;
        return false;
    }
    void* unknown;
    State108d780* state;
};

struct Request108d780 {
    char unknown[32];
    Object108d780* object;
    char reserved[8];
    unsigned mode;
};

extern "C" void Apply108d780(Object108d780*, unsigned);

void Function108d780(Request108d780* request);
