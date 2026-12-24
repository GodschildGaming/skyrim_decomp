// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function969af0, Entry_969af0, limit, dirty, Group_969af0, entries, State_969af0, groups, selected, active, current, Value_969af0, number, Request_969af0, state, values, count, update_969af0, unknown, reserved, tail: GUESS(low)
#pragma once

struct Entry_969af0 {
    unsigned char unknown[24];
    unsigned limit;
    unsigned char reserved[5];
    bool dirty;
    unsigned char tail[6];
};

struct Group_969af0 {
    Entry_969af0* entries;
    unsigned char unknown[16];
};

struct State_969af0 {
    unsigned char unknown[320];
    Group_969af0 groups[3];
    unsigned selected;
    unsigned char reserved[12];
    unsigned active;

    Entry_969af0& current()
    {
        return groups[active].entries[selected];
    }
};

struct Value_969af0 {
    unsigned char unknown[16];
    double number;
};

struct Request_969af0 {
    unsigned char unknown[24];
    State_969af0* state;
    unsigned char reserved[8];
    const Value_969af0* values;
    unsigned count;
};

extern "C" void update_969af0(State_969af0*, float, unsigned);

void Function969af0(const Request_969af0* request);
