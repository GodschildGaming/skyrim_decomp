// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1091bf0, Context_1091bf0, Record_1091bf0, Owner_1091bf0, State_1091bf0, Guard_1091bf0, Enter_1091bf0, Leave_1091bf0, Query_1091bf0, reserved, record, value, owner, state, lock, gap, mode: GUESS(low)
#pragma once

struct State_1091bf0 {
    unsigned char reserved[0x430];
    void* lock;
};

struct Owner_1091bf0 {
    unsigned char reserved[16];
    State_1091bf0* state;
};

struct Record_1091bf0 {
    unsigned char reserved[16];
    void* value;
    unsigned char gap[16];
    Owner_1091bf0* owner;
};

struct Context_1091bf0 {
    unsigned char reserved[16];
    Record_1091bf0* record;
};

extern void Enter_1091bf0(void*);
extern void Leave_1091bf0(void*);
extern unsigned char* Query_1091bf0(Record_1091bf0*, unsigned char*);

struct Guard_1091bf0 {
    State_1091bf0* state;
    unsigned mode;

    explicit Guard_1091bf0(State_1091bf0* source) : state(source), mode(0)
    {
        if (state && state->lock)
            Enter_1091bf0(state->lock);
    }

    ~Guard_1091bf0()
    {
        if (state && state->lock)
            Leave_1091bf0(state->lock);
    }
};

bool Function1091bf0(Context_1091bf0* context);
