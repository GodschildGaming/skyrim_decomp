// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Access_ddb240, Child_ddb240, Functionddb240, Group_ddb240, Methods_ddb240, State_ddb240, active_ddb240, children_ddb240, count_ddb240, current_ddb240, flags_ddb240, group, index_ddb240, methods_ddb240, reset_ddb240, state_ddb240, unknown08_ddb240, unknown130_ddb240, unknownF2_ddb240, unknown_ddb240: GUESS(low)
#pragma once

struct Child_ddb240 {
    struct Methods_ddb240 {
        void* unknown_ddb240[30];
        void (*reset_ddb240)(Child_ddb240*);
    }* methods_ddb240;
};

struct State_ddb240 {
    char unknown_ddb240[0x25e0];
    unsigned flags_ddb240;
};

struct Group_ddb240 {
    struct Access_ddb240 {
        void* unknown_ddb240[21];
        State_ddb240* (*state_ddb240)(Group_ddb240*);
    }* methods_ddb240;
    char unknown08_ddb240[0xe9];
    bool active_ddb240;
    char unknownF2_ddb240[0x2e];
    Child_ddb240** children_ddb240;
    unsigned long long count_ddb240;
    char unknown130_ddb240[8];
    void* current_ddb240;
    unsigned index_ddb240;
};

void Functionddb240(Group_ddb240* group);
