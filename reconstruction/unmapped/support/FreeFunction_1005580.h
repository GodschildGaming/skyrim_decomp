// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vector1005580, x, y, z, State1005580, first, second, third, fourth, fifth, mode, flags, position, weight, origin1005580, Function1005580, source, dest: GUESS(low)
#pragma once

struct Vector1005580 { float x, y, z; };
struct State1005580 {
    void* first;
    void* second;
    void* third;
    void* fourth;
    void* fifth;
    unsigned short mode, flags;
    Vector1005580 position;
    float weight;
};
extern "C" const Vector1005580 origin1005580;

void Function1005580(State1005580* source, State1005580* dest);
