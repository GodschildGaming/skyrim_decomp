// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondaf960, Value_daf960, tag_daf960, number_daf960, auxiliary_daf960, Keys_daf960, prefix_daf960, first_daf960, second_daf960, Context_daf960, reserved_daf960, keys_daf960, Sink_daf960, Methods_daf960, slots_daf960, set_daf960, methods_daf960, Owner_daf960, unknown_daf960, sink_daf960, Clear_daf960, SetNumber_daf960: GUESS(low)
#pragma once

struct Value_daf960 {
    unsigned char tag_daf960;
    double number_daf960;
    void* auxiliary_daf960;
};

struct Keys_daf960 {
    unsigned char prefix_daf960[1048];
    void* first_daf960;
    void* second_daf960;
};

struct Context_daf960 {
    void* reserved_daf960[30];
    Keys_daf960* keys_daf960;
};

struct Sink_daf960;
struct Methods_daf960 {
    void* slots_daf960[10];
    void (*set_daf960)(Sink_daf960*, Keys_daf960**, void**, Value_daf960*, bool*);
};

struct Sink_daf960 {
    Methods_daf960* methods_daf960;
};

struct Owner_daf960 {
    void* unknown_daf960[4];
    Sink_daf960 sink_daf960;
};

extern "C" void Clear_daf960(Value_daf960*);

void Functiondaf960(Owner_daf960* owner, Context_daf960* context, const double* pair);  // compared: 0xdaf960
