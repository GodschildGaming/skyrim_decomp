// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Compare_1487a90, First_1487a90, Second_1487a90, Third_1487a90, Result_1487a90, kind, valid, Function1487a90, result, name: GUESS(low)
#pragma once

extern "C" {
int Compare_1487a90(const char*, const char*);
extern const char First_1487a90[];
extern const char Second_1487a90[];
extern const char Third_1487a90[];
}

struct Result_1487a90 {
    unsigned char kind;
    bool valid;
};

Result_1487a90* Function1487a90(Result_1487a90* result, const char* name);
