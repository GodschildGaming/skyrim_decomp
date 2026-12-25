// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf6fa90, Valuef6fa90, Keyf6fa90, components, time, value, fallbackf6fa90, interpolatef6fa90: GUESS(low)
#pragma once

struct Valuef6fa90 {
    float components[4];
};

struct Keyf6fa90 {
    float time;
    Valuef6fa90 value;
};

extern const Valuef6fa90 fallbackf6fa90;
void interpolatef6fa90(Valuef6fa90*, float, const Keyf6fa90*, unsigned, unsigned, unsigned*, unsigned char);

Valuef6fa90* Functionf6fa90(Valuef6fa90* out, float time, const unsigned char* data, unsigned mode, unsigned count, unsigned char stride);  // compared: 0xf6fa90
