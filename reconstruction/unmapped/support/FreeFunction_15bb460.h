// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15bb460, Listener_15bb460, reserved0, reserved1, notify, Entry_15bb460, key, unknown, listener, unknown48, target, Registry_15bb460, entries, count, g_registry_15bb460, dispatch_15bb460: GUESS(low)
#pragma once

struct Listener_15bb460 {
    virtual void reserved0() = 0;
    virtual void reserved1() = 0;
    virtual void notify(unsigned*, void*, unsigned*) = 0;
};

struct Entry_15bb460 {
    unsigned key;
    unsigned char unknown[0x3c];
    Listener_15bb460* listener;
    unsigned char unknown48[16];
    void* target;
};

struct Registry_15bb460 {
    Entry_15bb460** entries;
    unsigned char unknown[8];
    unsigned count;
};

extern Registry_15bb460 g_registry_15bb460;
void dispatch_15bb460(void*, unsigned, void*, unsigned);

void Function15bb460(unsigned key, void* data, unsigned flags);
