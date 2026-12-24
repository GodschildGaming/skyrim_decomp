// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12abf10, Record_12abf10, record, id, reserved, firstSize, first, secondSize, second, active, next: GUESS(low)
#pragma once

#include <cstdint>

struct Record_12abf10 {
    std::int64_t id;
    std::uint64_t reserved;
    std::uint64_t firstSize;
    char first[520];
    std::uint64_t secondSize;
    char second[512];
    bool active;
    Record_12abf10* next;
};

Record_12abf10* Function12abf10(Record_12abf10* record);
