// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15e4a90, Listener_15e4a90, Entry_15e4a90, reserved0, reserved1, dispatch, id, unknown, listener, gap, receiver, Notify_15e4a90, g_entries_15e4a90, g_count_15e4a90: GUESS(low)
#pragma once

struct Listener_15e4a90 {
    virtual void reserved0() = 0;
    virtual void reserved1() = 0;
    virtual void dispatch(unsigned*, void*, unsigned*) = 0;
};

struct Entry_15e4a90 {
    unsigned id;
    char unknown[60];
    Listener_15e4a90* listener;
    char gap[16];
    void* receiver;
};

extern "C" {
    extern Entry_15e4a90** g_entries_15e4a90;
    extern unsigned g_count_15e4a90;
    void Notify_15e4a90(void*, unsigned, void*, unsigned);
}

void Function15e4a90(unsigned id, void* data, unsigned value);
