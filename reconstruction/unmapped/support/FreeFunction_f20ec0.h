// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf20ec0, State_f20ec0, unknown, kind, Holder_f20ec0, state, Item_f20ec0, holder, check_f20ec0, process_f20ec0, fallback_f20ec0: GUESS(low)
#pragma once

struct State_f20ec0 {
    char unknown[0x34];
    unsigned kind;
};

struct Holder_f20ec0 {
    char unknown[0x40];
    State_f20ec0* state;
};

struct Item_f20ec0 {
    char unknown[0x10];
    Holder_f20ec0* holder;
};

extern "C" {
    int check_f20ec0(float, Item_f20ec0*, Item_f20ec0*, bool*);
    int process_f20ec0(float, Item_f20ec0*, Item_f20ec0*, bool*);
    int fallback_f20ec0(float, Item_f20ec0*, Item_f20ec0*, bool*);
}

int Functionf20ec0(float value, Item_f20ec0* left, Item_f20ec0* right, bool* special);
