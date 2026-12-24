// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12a390, Listener12a390, Notify, Record12a390, id, reserved, listener, gap, secondary, g_records12a390, g_count12a390, Dispatch12a390, Slot0, Slot1: GUESS(low)
#pragma once

struct Listener12a390 {
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Notify(const unsigned* id, void* payload, const unsigned* value) = 0;
};

struct Record12a390 {
    unsigned id;
    unsigned char reserved[60];
    Listener12a390* listener;
    unsigned char gap[16];
    void* secondary;
};

extern "C" Record12a390** g_records12a390;
extern "C" unsigned g_count12a390;
extern "C" void Dispatch12a390(void* secondary, unsigned id, void* payload, unsigned value);

unsigned Function12a390(unsigned id, void* payload, unsigned value);
