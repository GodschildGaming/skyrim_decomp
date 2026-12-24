// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10c960, Text_10c960, storage, size, capacity, Buffer_10c960, begin, end: GUESS(low)
#pragma once

struct Text_10c960 {
    char storage[16];
    unsigned long long size;
    unsigned long long capacity;
};

struct Buffer_10c960 {
    Text_10c960* begin;
    Text_10c960* end;
};

void Function10c960(Buffer_10c960* buffer, Text_10c960* source);
