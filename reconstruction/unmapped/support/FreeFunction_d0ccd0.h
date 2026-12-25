// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0ccd0, Valued0ccd0, kind, number, convertd0ccd0, indeterminated0ccd0, positiveLimitd0ccd0, negativeLimitd0ccd0, released0ccd0: GUESS(low)
#pragma once

struct Valued0ccd0 {
    unsigned char kind;
    double number;
};

extern "C" {
    double convertd0ccd0(Valued0ccd0*, void*);
    double indeterminated0ccd0();
    double positiveLimitd0ccd0();
    double negativeLimitd0ccd0();
    void released0ccd0(Valued0ccd0*);
}

void Functiond0ccd0(Valued0ccd0* value, void* context, Valued0ccd0* divisor);
