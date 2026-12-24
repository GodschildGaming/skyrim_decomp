// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4938d0, Object4938d0, prefix, state, gap, id, flags, tail, child, Child4938d0, reset4938d0, setValue4938d0, defaultState4938d0, assign4938d0, enable4938d0, clearFirst4938d0, clearSecond4938d0, clearThird4938d0, clearFourth4938d0, clearExtra4938d0: GUESS(low)
#pragma once

struct Child4938d0;
struct Object4938d0 {
    char prefix[0x70];
    unsigned state;
    char gap[0x54];
    unsigned id;
    unsigned flags;
    char tail[0x28];
    Child4938d0* child;
};

extern "C" {
    void reset4938d0(Object4938d0*);
    void setValue4938d0(Object4938d0*, float);
    extern unsigned defaultState4938d0;
    void assign4938d0(unsigned*, const unsigned*);
    void enable4938d0(Child4938d0*, bool);
    void clearFirst4938d0(Child4938d0*, unsigned);
    void clearSecond4938d0(Child4938d0*, unsigned);
    void clearThird4938d0(Child4938d0*, unsigned);
    void clearFourth4938d0(Child4938d0*, unsigned);
    void clearExtra4938d0(Child4938d0*, unsigned);
}

void Function4938d0(void*, Object4938d0** slot);  // compared: 0x4938d0
