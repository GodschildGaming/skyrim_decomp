// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Rangee98390, indices, count, Recorde98390, first, second, payload, Pagese98390, unknown, pages, Ordere98390, context, storage, Functione98390, range, key, order, lowerBounde98390, comparator: GUESS(low)
#pragma once

struct Rangee98390 {
    const unsigned* indices;
    long long count;
};

struct Recorde98390 {
    unsigned first;
    unsigned second;
    unsigned payload;
};

struct Pagese98390 {
    char unknown[0x18];
    const Recorde98390* const* pages;
};

struct Ordere98390 {
    void* context;
    const Pagese98390* storage;
};

long long Functione98390(const Rangee98390* range, const Recorde98390* key, Ordere98390 order);  // compared: 0xe98390
