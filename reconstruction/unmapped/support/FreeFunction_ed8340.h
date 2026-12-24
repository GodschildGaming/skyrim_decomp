// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioned8340, Entryed8340, data, Collectioned8340, unknown, entries, count: GUESS(low)
#pragma once

struct Entryed8340
{
    unsigned char data[0x20];
};

struct Collectioned8340
{
    unsigned char unknown[0x20];
    Entryed8340* entries;
    unsigned count;
};

unsigned Functioned8340(const Collectioned8340* collection, Entryed8340** output, unsigned capacity);
