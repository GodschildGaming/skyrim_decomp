// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function574540, Event_574540, Receiver_574540, prefix, kind, active, reserved, pending, secondary, Start_574540, Reset_574540, Select_574540, Selection_574540: GUESS(low)
#pragma once

#include <memory>

struct Event_574540 {
    unsigned char prefix[0x18];
    unsigned kind;
};

struct Receiver_574540 {
    unsigned char prefix[0xf8];
    bool active;
    unsigned char reserved[2];
    bool pending;
    bool secondary;
};

void Start_574540(Receiver_574540*);
void Reset_574540(Receiver_574540*, unsigned);
void Select_574540(Receiver_574540*, void*);
extern void* Selection_574540;

void Function574540(Receiver_574540* receiver, std::shared_ptr<Event_574540> event, bool* propagate);
