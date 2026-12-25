// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1287870, Entry1287870, Handle1287870, parts1287870, key1287870, handle1287870, name1287870: GUESS(low)
#pragma once

#include <string>

struct Handle1287870 {
    void* parts1287870[2];
    ~Handle1287870();
};

struct Entry1287870 {
    void* key1287870;
    Handle1287870 handle1287870;
    std::string name1287870;
};

void Function1287870(Entry1287870* first, Entry1287870* last);
