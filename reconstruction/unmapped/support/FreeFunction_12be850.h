// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12be850, Callback12be850, Status12be850, unknown, enabled, Group12be850, status, entries, count, submit12be850, Entry12be850: GUESS(low)
#pragma once

#include <functional>

using Callback12be850 = std::function<void()>;

struct Status12be850 {
    char unknown[10];
    bool enabled;
};

struct Entry12be850 {
    long long submit12be850(Callback12be850);
};

struct Group12be850 {
    Status12be850* status;
    Entry12be850** entries;
    void* unknown;
    unsigned count;
};

long long Function12be850(Group12be850* group, Callback12be850 callback);
