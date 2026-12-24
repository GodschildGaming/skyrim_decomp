// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione2f430, Rangee2f430, data, count, Predicatee2f430: GUESS(low)
#pragma once

struct Rangee2f430 {
    void** data;
    long long count;
};

using Predicatee2f430 = int (*)(void*, float);

long long Functione2f430(const Rangee2f430* range, const float* key, Predicatee2f430 before);
