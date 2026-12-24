// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Textdff9b0, reserved, data, Recorddff9b0, tagged, unknown, identity, unused, mode, flags, HasFlagdff9b0, bits, index, Namedff9b0, Comparedff9b0, left, right, Functiondff9b0: GUESS(low)
#pragma once

struct Textdff9b0 {
    char reserved[12];
    char data[1];
};
struct Recorddff9b0 {
    char reserved[8];
    unsigned long long tagged;
    char unknown[32];
    void* identity;
    char unused[8];
    unsigned char mode;
    unsigned short flags;

    static inline bool HasFlagdff9b0(unsigned short bits, unsigned index)
    {
        return (bits >> index) & 1;
    }

    const char* Namedff9b0() const
    {
        return reinterpret_cast<const Textdff9b0*>(tagged & ~3ull)->data;
    }
};
extern "C" int Comparedff9b0(const char* left, const char* right);

bool Functiondff9b0(const Recorddff9b0* left, const Recorddff9b0* right);
