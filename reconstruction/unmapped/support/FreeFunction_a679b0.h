// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona679b0, Form_a679b0, prefix_a679b0, type_a679b0, State_a679b0, unknown_a679b0, status_a679b0, Enabled_a679b0, Enable_a679b0, Assign_a679b0, Clear_a679b0, first_a679b0, second_a679b0: GUESS(low)
#pragma once

struct Form_a679b0 {
    char prefix_a679b0[0x1a];
    unsigned char type_a679b0;
};

struct State_a679b0 {
    char unknown_a679b0[0x2c];
    unsigned status_a679b0;
};

extern "C" {
    bool Enabled_a679b0(Form_a679b0*);
    void Enable_a679b0(Form_a679b0*, bool);
    void Assign_a679b0(void**, void*);
    void Clear_a679b0(void*, unsigned);
    extern void* first_a679b0;
    extern void* second_a679b0;
}

void Functiona679b0(State_a679b0* state, Form_a679b0** input, void* first, void* second);
