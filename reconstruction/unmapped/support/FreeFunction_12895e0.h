// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12895e0, Tables12895e0, Entry12895e0, storage12895e0, Base12895e0, fields12895e0, first12895e0, second12895e0: GUESS(low)
#pragma once

#include <vector>

struct Entry12895e0 {
    unsigned char storage12895e0[32];
};

struct Base12895e0 {
    void* fields12895e0[2];
    ~Base12895e0();
};

struct Tables12895e0 : Base12895e0 {
    std::vector<Entry12895e0> first12895e0;
    std::vector<Entry12895e0> second12895e0;
};

void Function12895e0(Tables12895e0* tables);
