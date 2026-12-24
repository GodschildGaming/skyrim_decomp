// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione91540, Entry_e91540, Table_e91540, Handle_e91540, value, unknown, pages, index: GUESS(low)
#pragma once

#include <cstdint>

struct Entry_e91540 {
    unsigned value;
    unsigned unknown[3];
};

struct Table_e91540 {
    char unknown[0x2B0];
    Entry_e91540** pages;
};

struct Handle_e91540 {
    char unknown[8];
    unsigned index;
};

unsigned Functione91540(const Table_e91540* table, const Handle_e91540* handle);
