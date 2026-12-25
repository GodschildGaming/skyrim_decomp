// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function23ca70, Group_23ca70, Entry_23ca70, value, next, entries, empty, ReadId_23ca70: GUESS(low)
#pragma once

struct Entry_23ca70 {
    void* value;
    Entry_23ca70* next;
};

struct Group_23ca70 {
    Entry_23ca70* entries;
    Group_23ca70* next;

    bool empty() const { return !next && !entries; }
};

unsigned ReadId_23ca70(void* value);

bool Function23ca70(Group_23ca70* const* head, unsigned id);  // compared: 0x23ca70
