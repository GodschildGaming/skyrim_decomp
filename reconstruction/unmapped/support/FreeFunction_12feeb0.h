// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12feeb0, State_12feeb0, Check_12feeb0, Table_12feeb0, unknown, unknownB7C8, table, ready, check, phase, Channel_12feeb0, Key_12feeb0, Active_12feeb0, Enabled_12feeb0, Count_12feeb0, Begin_12feeb0, Try_12feeb0, End_12feeb0, Update_12feeb0: GUESS(low)
#pragma once

#include <cstdint>

struct Check_12feeb0 {
    struct Table_12feeb0 {
        void* unknown[6];
        bool (*ready)(Check_12feeb0*);
    }* table;
};

struct State_12feeb0 {
    std::uint8_t unknown[0xb7c0];
    Check_12feeb0 check;
    std::uint8_t unknownB7C8[0x198];
    unsigned phase;
};

extern "C" {
    extern unsigned Channel_12feeb0;
    extern const char Key_12feeb0[];
    bool Active_12feeb0(unsigned, unsigned);
    bool Enabled_12feeb0();
    int Count_12feeb0(unsigned);
    void Begin_12feeb0(unsigned, const char*);
    bool Try_12feeb0(unsigned, unsigned);
    void End_12feeb0(unsigned, const char*);
    void Update_12feeb0(State_12feeb0*);
}

void Function12feeb0(State_12feeb0* state);
