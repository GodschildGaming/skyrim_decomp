// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona81520, Input_a81520, Result_a81520, link, kind, value, missing: GUESS(low)
#pragma once

struct Input_a81520 {
    void*** link;
    unsigned char kind;
};

struct Result_a81520 {
    void* value;
    bool missing;
};

Result_a81520* Functiona81520(const Input_a81520* input, Result_a81520* result);
