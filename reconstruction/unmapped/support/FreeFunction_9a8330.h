// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9a8330, First9a8330, Second9a8330, Record9a8330, Slot9a8330, active, unknown, owner, slot, data, flags, ownsData9a8330, reserved, argument, first9a8330, second9a8330, record9a8330, manager9a8330, release9a8330, detach9a8330: GUESS(low)
#pragma once

struct First9a8330 {
    char unknown[130];
    bool active;
};
struct Second9a8330 {
    char unknown[80];
    bool active;
};
struct Slot9a8330 {
    void* data;
    unsigned flags;
    bool ownsData9a8330() const { return ((flags >> 6) & 1) != 0; }
    unsigned reserved;
    void* argument;
};
struct Record9a8330 {
    void* unknown;
    void* owner;
    void* reserved;
    Slot9a8330 slot;
};

extern First9a8330* first9a8330;
extern Second9a8330* second9a8330;
extern Record9a8330 record9a8330;
extern void* manager9a8330;
void release9a8330(void*, Slot9a8330*, void*);
void detach9a8330(void*, Record9a8330*);

void Function9a8330();  // compared: 0x9a8330
