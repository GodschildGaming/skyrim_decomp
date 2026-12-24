// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione98440, Entry_e98440, Pool_e98440, Index_e98440, Search_e98440, major, minor, unknown, pages, indices, pool: GUESS(low)
#pragma once

#include <cstdint>

struct Entry_e98440 {
    unsigned major;
    unsigned minor;
    unsigned unknown;
};

struct Pool_e98440 {
    char unknown[24];
    Entry_e98440** pages;
};

struct Index_e98440 {
    unsigned* indices;
};

struct Search_e98440 {
    void* unknown;
    Pool_e98440* pool;
};

std::int64_t Functione98440(Index_e98440* index, std::int64_t first, std::int64_t last,
    const Entry_e98440* key, Search_e98440* search);
