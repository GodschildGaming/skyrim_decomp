// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf8b30, State_df8b30, Input_df8b30, data_df8b30, Value_df8b30, Receiver_df8b30, Slot0_df8b30, Slot1_df8b30, SetFirst_df8b30, SetSecond_df8b30, Alternate_df8b30, Methods_df8b30, reserved_df8b30, set_df8b30, methods_df8b30, prefix_df8b30, receiver_df8b30, unknown_df8b30, index_df8b30, alternate_df8b30, inputs_df8b30, Convert_df8b30: GUESS(low)
#pragma once

struct Input_df8b30 {
    unsigned char data_df8b30[24];
};

struct Value_df8b30 {
    unsigned char data_df8b30[16];
};

struct Receiver_df8b30 {
    virtual void Slot0_df8b30() = 0;
    virtual void Slot1_df8b30() = 0;
    virtual void SetFirst_df8b30(const Value_df8b30&) = 0;
    virtual void SetSecond_df8b30(const Value_df8b30&) = 0;
};

struct Alternate_df8b30;
struct Methods_df8b30 {
    void* reserved_df8b30[14];
    void (*set_df8b30)(Alternate_df8b30*, const Value_df8b30&);
};

struct Alternate_df8b30 {
    Methods_df8b30* methods_df8b30;
};

struct State_df8b30 {
    unsigned char prefix_df8b30[0x38];
    Receiver_df8b30* receiver_df8b30;
    unsigned char unknown_df8b30[0x350];
    int index_df8b30;
    Alternate_df8b30* alternate_df8b30;
    Input_df8b30 inputs_df8b30[3];
    Value_df8b30 Convert_df8b30(const Input_df8b30&);
};

void Functiondf8b30(State_df8b30* state);  // compared: 0xdf8b30
