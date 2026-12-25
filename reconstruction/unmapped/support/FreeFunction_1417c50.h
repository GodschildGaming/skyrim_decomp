// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// reserveSerial_1417c50, Sequence_1417c50, next_1417c50, Record_1417c50, owner_1417c50, serial_1417c50, first_1417c50, second_1417c50, third_1417c50: GUESS(low)
#pragma once

#include <intrin.h>
#include <memory>

struct Sequence_1417c50 {
    void* unknown;
    long long next_1417c50;
};

static inline long long reserveSerial_1417c50(Sequence_1417c50* sequence);

struct Record_1417c50 {
    std::shared_ptr<void> owner_1417c50;
    long long serial_1417c50;
    unsigned short first_1417c50;
    unsigned short second_1417c50;
    unsigned short third_1417c50;

    Record_1417c50(std::shared_ptr<void> source, Sequence_1417c50** sequence,
        unsigned short first, unsigned short second, unsigned short third);
};
