// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec1a80, Groupec1a80, Groupsec1a80, Managerec1a80, Releaseec1a80, Clearec1a80, Freeec1a80, Shutdownec1a80, activeec1a80, entries, count, groups, unknown: GUESS(low)
#pragma once

struct Groupec1a80 {
    void** entries;
    unsigned count;
};

struct Groupsec1a80 {
    Groupec1a80** entries;
    unsigned count;
};

struct Managerec1a80 {
    char unknown[8];
    Groupsec1a80 groups;
};

extern "C" {
    __declspec(dllimport) void Releaseec1a80(void*);
    void Clearec1a80(Groupec1a80*);
    void Freeec1a80(Groupec1a80*, unsigned long long);
    void Shutdownec1a80(Groupsec1a80*);
    extern Managerec1a80* activeec1a80;
}

void Functionec1a80(Managerec1a80* manager);
