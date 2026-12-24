// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15fc030, Entry_15fc030, Selection_15fc030, Request_15fc030, Notify_15fc030, g_event_15fc030, key, hidden, prefix, entries, unknown, selected, reserved, count, index: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <vector>

struct Entry_15fc030 {
    void* key;
    bool hidden;
};

struct Selection_15fc030 {
    char prefix[0x68];
    std::vector<Entry_15fc030*> entries;
    char unknown[0x1c];
    int selected;
    char reserved[0x20];
    int count;
};

struct Request_15fc030 {
    void* key;
    unsigned reserved;
    int index;
};

extern "C" void Notify_15fc030(int, const char*);
extern const char g_event_15fc030[];

void Function15fc030(Selection_15fc030* state, const Request_15fc030* request);  // compared: 0x15fc030
