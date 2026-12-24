// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6bd900, Worker_6bd900, available_6bd900, Owner_6bd900, Context_6bd900, Output_6bd900, Begin_6bd900, Collect_6bd900, Finish_6bd900, End_6bd900, unknown, state, worker, data, owner, count: GUESS(low)
#pragma once

struct Worker_6bd900 {
    unsigned char unknown[0x137];
    signed char state;

    bool available_6bd900() const
    {
        if (!state) {
            return true;
        }
        return state == 1;
    }
};

struct Owner_6bd900 {
    unsigned char unknown[0xf8];
    Worker_6bd900* worker;
};

struct Context_6bd900 {
    void* data;
    Owner_6bd900* owner;
};

struct Output_6bd900 {
    unsigned char unknown[0x10];
    unsigned count;
};

extern "C" void Begin_6bd900(Worker_6bd900*);
extern "C" void Collect_6bd900(Worker_6bd900*, unsigned, Output_6bd900*);
extern "C" void Finish_6bd900(Output_6bd900*, bool);
extern "C" void End_6bd900(Worker_6bd900*);

void Function6bd900(Context_6bd900* context, unsigned key, Output_6bd900* output);
